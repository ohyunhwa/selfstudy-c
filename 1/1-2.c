/* 구조체 예제 */

#include <stdio.h>

typedef struct {
    unsigned int flags;             // 비트 묶음
} Cell;

int main(void)
{
    Cell cell = { 0 };

    cell.flags |= (1U << 2);        // 구조체 안의 2번 비트 켜기
    printf("%u\n", cell.flags);     // 4

    cell.flags &= ~(1U << 2);       // 끄기
    printf("%u\n", cell.flags);     // 0

    return 0;
}