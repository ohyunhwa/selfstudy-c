/* volatile 예제 */

#include <stdio.h>

typedef struct {
    volatile unsigned int flags;    // 매번 실제로 읽고 쓰기
} Cell;

int main(void)
{
    Cell cell = { 0 };

    cell.flags |= (1U << 2);
    printf("%u\n", cell.flags);     // 4

    cell.flags &= ~(1U << 2);
    printf("%u\n", cell.flags);     // 0

    return 0;
}