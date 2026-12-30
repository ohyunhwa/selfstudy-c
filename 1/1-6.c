/*
    1. 비트 연산 예제
        (6) reg = 7 일 때 
        reg &= ~(1U << 2); 를 실행하면 
        reg 는?
*/

#include <stdio.h>

int main(void) 
{
    unsigned int reg = 7;

    reg &= ~(1U << 2);
    printf("%u\n", reg);
}

/*

    reg = 7 이면, 
    0000 0000 0000 0000 0000 0000 0000 0111
    0111 & 1011 → 0011
    0011(2) = 2 + 1 = 3(10)

*/

