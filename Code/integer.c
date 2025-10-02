

#include <stdio.h>

int main(void)

{
    int enter;
    printf("Enter a character: ");
    scanf("%d", &enter);

    if (enter > 0) // checks if the entered number is greater than 0
    {
        if (enter % 2 == 0) // checks to see if the entered number is divisible by 2
            printf("it is a positive even number\n");
        else
            printf("it is a positive odd number\n");
    }
    else if (enter < 0) // checks if the number is less than 0
    {
            if (enter % 2 == 0) // checks to see if entered number is divisible by 2
                printf("it is a negative even number\n");
            else
                printf("it is a negative odd number\n");
            
    }

    else if (enter == 0) // checks if the number is 0
        printf("it is zero\n");


}