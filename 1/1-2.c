/*  
    1. 비트 연산 예제 
        (2) 0101 | 0010 의 결과  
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
    unsigned int reg1 = 0;
    
    reg1 |= (1U << 0);
    reg1 |= (1U << 2);
    //printf("%u\n", reg1);
    print_bin4(reg1);

    unsigned int reg2 = 0;

    reg2 |= (1U << 1);
    //printf("%u\n", reg2);
    print_bin4(reg2);

    print_bin4(reg1 | reg2);
}

