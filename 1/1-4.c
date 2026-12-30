/* 레지스터 예제 */

#include <stdio.h>

typedef struct {
    volatile unsigned int ODR;      // 출력 레지스터
} GPIO;

int main(void)
{
    GPIO fake = { 0 };              // PC 연습용 가짜 레지스터
    GPIO *gpio = &fake;             // 포인터로 접근

    gpio->ODR |= (1U << 2);         // 2번 핀 ON
    printf("%u\n", gpio->ODR);      // 4

    gpio->ODR &= ~(1U << 2);        // 2번 핀 OFF
    printf("%u\n", gpio->ODR);      // 0

    return 0;
}