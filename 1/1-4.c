/*
    1. 비트 연산 예제
        (4) 1011 에서 0번 칸만 끈 결과
*/

#include <stdio.h>

void print_bin4(unsigned int v) 
{
    for (int i = 3; i >= 0; i--) 
        printf("%u", (v >> i) & 1U);
    printf("\n");
}

int main(void) 
{
    unsigned int reg = 0;

    reg |= (1u << 0);
    reg |= (1U << 1);
    reg |= (1U << 3);
    print_bin4(reg);

    //reg &= (1U << 0); // 0번 칸만 남기고 나머지는 모두 끄기
    reg &= ~(1U << 0);  // 0번 칸만 끄기 
    print_bin4(reg);
}