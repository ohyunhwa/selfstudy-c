#include <stdio.h>

int main(void)
{
    char* cp = NULL;
    int* ip = NULL;

    printf("%u %u\n", sizeof(char*), sizeof(int*));
    printf("%u %u\n", sizeof(cp), sizeof(ip));
    // 포인터는 메모리 주소(위치)를 저장하는 변수
    // 64비트 시스템에서는 메모리 주소를 표현하는 데 8바이트(64비트)를 사용 
    // 가리키는 자료형이 char(1바이트)인지 int(4바이트)인지와 관계없이, 주소 자체를 담는 그릇의 크기는 포인터 타입별로 동일하게 8바이트


    printf("%p %p\n", &cp, cp);    
    // &cp: 포인터 변수 cp 자체가 스택(Stack, LIFO 구조) 메모리에 자리 잡은 주소
    // cp:  포인터 변수 안에 저장된 값(가리키는 주소) 
    // 00000059BFDFFE48 0000000000000000


    printf("%p %p\n", &ip, ip);
    // 00000059BFDFFE40 0000000000000000


    return 0;
}