// user entera a random positive number
// display whether it is a prime number or not

#include <stdio.h>
int main(void)
{
    int num, i, found = 0;
    printf("enter a +ve number: ");
    scanf("%d", &num);

    for (i = 2; i <= num - 1; i ++)
    {
        if(num % i == 0)
            found = 1;
    }
    if (found == 1)
        printf("%d is not a prime number\n", num);
    else
        printf("%d is a prime number\n", num);
}