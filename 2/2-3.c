/*
    2. 구조체 예제
        (3) struct Point* pp = &p; 일 때 
            pp->x 와 같은 것은?
*/

#include <stdio.h>

typedef struct {
    //unsigned int pp;
    unsigned int x;     // 멤버 이름은 x
} Point;

int main(void) 
{
    Point p = { 10 };   // p는 Point 구조체
    Point* pp = &p;     // pp 는 p의 주소

    printf("%u\n", pp->x);  // 10
    printf("%u\n", (*pp).x);// 10 (같은 뜻)

    pp->x = 20;         // 주소를 따라가 p의 x를 변경
    printf("%u\n", p.x);// 20

    return 0;
}