/* 
    1. 비트 연산 예제 
        (3) 1U << 3 의 값은 10진수로 출력
*/

#include  <stdio.h>

int main(void) 
{
    unsigned int reg = 0;

    reg |= (1U << 3);
    printf("%u\n", reg);
}
