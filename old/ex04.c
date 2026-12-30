#include <stdio.h>

int main(void) 
{
    int num1 = 10;
    int num2 = 0;
    int* ip = NULL;

    ip = &num1;
    // ip: num1 의 주소 (예: 0x1000)

    num2 = *ip + num1;
    // *ip: num1 의 주소를 찾아가서 그 메모리 칸의 값을 읽으면 10 
    // *ip + num1 = 20
    // num2 는 20


    printf("%d %d %d\n", *ip, num1, num2);
    // 10 10 20

    return 0;
}