#include <stdio.h>

int mani(void)
{
    int sum = 0, i;

    for( i = 1; i <= 100; i = i + 1)
    {
        sum = sum + 1;
    }

    printf("sum = %d\n", sum);
}