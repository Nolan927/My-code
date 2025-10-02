#include <stdio.h>

int main(void)
{
    int op1, op2, result;
    int choice;

    printf("menu is below. choose one:\n");
    printf("1. add\n");
    printf("2. sub\n");
    printf("3. mul\n");
    printf("4. div\n");
    printf("5. exit\n");

    scanf("%d", &choice);

    if (choice >= 1 && choice <= 4)
    {
        printf("enter operand 1: ");
        scanf("%d", &op1);
        printf("enter operand 2: ");
        scanf("%d", &op2);
    }

    switch (choice)
    {
        case 1: result = op1 + op2;
                printf("%d + %d = %d\n", op1, op2, result);
                break;
        case 2: result = op1 - op2;
                printf("%d - %d = %d\n", op1, op2, result);
                break;
        case 3: result = op1 * op2;
                printf("%d * %d = %d\n", op1, op2, result);
                break;
        case 4: result = op1 / op2;
                printf("%d / %d = %d\n", op1, op2, result);
                break;
        default: printf("Exiting...\n");
                 
        
                
    }
}