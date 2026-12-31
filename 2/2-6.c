/*
    2. 구조체 예제
        (6) c.value 가 1일 때, 
            구조체를 값으로 받는 함수에서 
            value 를 100으로 바꾸고 돌아오면 
            원본 c.value 는?
*/

#include <stdio.h>

typedef struct {
    unsigned int value;
} C;

void change(C x) 
{
    x.value = 100;
    printf("Inside function: %u\n", x.value);
}

int main(void) 
{
    C c = { 1 };
    
    change(c);
    
    printf("Original: %u\n", c.value);

    return 0;
}