/* 
        PC용 과전압 차단 예제
*/


#include <stdio.h>
#include <stdint.h>

#define RELAY_PIN 5
#define OV_LIMIT_MV 4200    // 과전압 기준 (연습용 값)
#define FAULT_OV (1U << 0)  // 고장 플래그 0번 비트


// 구조체: 레지스터 묶음 (가상 MCU)
typedef struct {
    volatile uint32_t MODER;    // 핀 모드 (핀당 2비트)
    volatile uint32_t ODR;      // 출력 값 (핀당 1비트)
} GPIO_t;



// 구조체: 셀 데이터
typedef struct {
    uint16_t voltage_mv;
    uint8_t fault;
} Cell_t;



// 포인터로 셀을 받아 원본의 플래그를 수정
static void check_cell(Cell_t *cell)
{
    if (cell->voltage_mv > OV_LIMIT_MV)
        cell->fault |= FAULT_OV;            // 비트 켜기
    else 
        cell->fault &= (uint8_t)-FAULT_OV;  // 비트 끄기
}



int main(void) {
    
    GPIO_t fake_gpio = { 0xFFFFFFFFU, 0 };
    

    // 실제 MCU 에서는 정해진 주소를 가리킴
    GPIO_t *gpio = &fake_gpio;


    // 5번 핀을 출력 모드(01)로: 2비트를 지운 뒤 설정
    gpio->MODER &= ~(3U << (RELAY_PIN * 2));
    gpio->MODER |= (1U << (RELAY_PIN * 2));

    uint16_t samples[] = { 3700, 4100, 4250, 4000 };
    int count = sizeof(samples) / sizeof(samples[0]);
    Cell_t cell = { 0, 0 };

    for (int i = 0; i < count; i++) {
        cell.voltage_mv = samples[i];
        check_cell(&cell);

        if (cell.fault & FAULT_OV) // 비트 검사
            gpio->ODR &= ~(1U << RELAY_PIN); // 릴레이 차단
        else 
            gpio->ODR |= (1U << RELAY_PIN); // 릴레이 연결

        printf("%u mV, falut=%u, relay=%u\n",
                (unsigned)cell.voltage_mv,
                (unsigned)cell.fault,
                (unsigned)((gpio->ODR >> RELAY_PIN) & 1U));
    }
    return 0;
}