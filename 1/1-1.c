/* 비트 연산 예제 */

#include <stdio.h>

int main(void)
{
    unsigned int reg = 0;

    reg |= (1U << 2);               // 2번 비트 켜기
    printf("%u\n", reg);            // 4

    reg &= ~(1U << 2);              // 2번 비트 끄기
    printf("%u\n", reg);            // 0

    return 0;
}