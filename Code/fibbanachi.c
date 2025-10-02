#include <stdio.h>

int main(void)
{
    int prev, curr, next;
    int i;

    prev= 0;
    curr= 1;

    printf("25 terms in the series are: %d %d", prev, curr);
    for (i = 3; i <= 25; i++)
    {
        next = prev + curr;
        printf("%d\n", next);
        prev = curr;
        curr = next;
    }
    printf("\n");
}