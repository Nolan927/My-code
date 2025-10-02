//compute a power b without using math.h
// assume a and b are > 0
// using 1 for loop

#include <stdio.h>
int main(void)
{
    int base, exp, result = 1;
    int i;

    printf("enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    for (i = 1; i<= exp; i ++)
        result = result * base;

    printf("%d power %d = %d", base, exp, result);
}