/*
    2. 구조체 예제
        (2) struct Point p = {10, 20}; 일 때 
            p.y 의 값은? (멤버 순서: x, y)
*/

#include <stdio.h>

typedef struct {
    unsigned int x;
    unsigned int y;
} Point;

int main(void) 
{
    Point p = { 10, 20 };
    printf("%u\n", p.y);
}