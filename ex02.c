#include <stdio.h>

int main(void) 
{
    char c = 'A';
    char* cp = NULL;

    cp = &c;

    printf("%u \n", c);  // 65
    printf("%u \n", cp); // 매번 달라짐
    printf("%p \n", cp); // 매번 달라짐

    printf("%p %p %p\n", &c, cp, &cp);
    // 000000EEF2DFF72F 000000EEF2DFF72F 000000EEF2DFF720
    // &c:  c 의 주소
    // cp:  c 의 주소 
    // &cp: 'c 의 주소'가 저장된 주소 -> &(&c)
    // &cp 주소를 저장하려면 이중포인터를 사용해야함, char** cpp = &cp;

    printf("%c %c\n", c, *cp);
    // A A
    // *cp: cp 안에는 c 의 주소가 있음. *cp 는 cp 의 주소로 직접 가보자는 동작, 그 자리에는 'A' 가 있으므로 *cp 는 곧 c 자체처럼 'A'를 돌려줌

    return 0;
}