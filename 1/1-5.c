/*
    1. 비트 연산 예제
        (5) reg = 5 일 때 
            reg |= (1U << 1); 을 실행하면 
            reg 는?
*/

#include <stdio.h>

int main(void)
{
    unsigned int reg = 5;

    reg |= (1U << 1); 
    printf("%u\n", reg);
}


/*

 reg 가 5 이면 
 0000 0000 0000 0000 0000 0000 0000 0101 

 reg = reg | (1U << 1) 이면, 
 0101 | 0010 → 0111
 0111(2) = 4 + 2 + 1 = 7(10)

*/