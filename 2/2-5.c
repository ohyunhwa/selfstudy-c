/*
    2. 구조체 예제
        (5) int가 4바이트이고 
            4바이트 단위로 정렬될 때, 
            struct { 
                char a; int b; char c; } 
                의 sizeof 는?
*/

#include <stdio.h>

typedef struct {
    char a;
    int b;
    char c;
} Test;

int main(void)
{
    Test test = { 'A', 1, 'B' };
    printf("%u\n", sizeof(test));
}