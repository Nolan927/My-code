// enter a number > 100
// if numner < 100 ask again to enter a number > 100

#include <stdio.h>

int mani(void)
{
    int num;

    do
    {
        printf("enter a number > 100:");
        scanf("%d", &num);
    }
    while (num <= 100);

    printf("valid number entered. Exiting....\n");
}