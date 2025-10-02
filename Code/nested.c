#include <stdio.h>

int main(void)
{
    int a, b, sum;

    for (a = 1; a <= 3; a++) // outer loop
    {
        for (b = 1; b <= 2; b++) //inner loop
        {
            sum = a + b; // 6
            printf("sum = %d\n", sum);
        }
        printf("\n");
    }
}