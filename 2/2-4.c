/*
    2. 구조체 예제
        (4) struct Point p = {1, 2}; 
            struct Point* pp = &p; 
            pp->x = 7; 을 실행한 뒤 p.x 는?
*/

#include <stdio.h>

typedef struct {
    unsigned int x;
    unsigned int y;
} Point;

int main(void)
{
    Point p = { 1, 2 };
    Point* pp = &p;
    pp->x=7;

    printf("%u\n", p.x);
}