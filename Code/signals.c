#include <stdio.h>

int main(void)
{
    int code, originalcode, reversedcode = 0;
    int digit;

    do
    {
        printf("Enter a positive integer (Digital code): ");
        scanf("%d", &code);
        if (code < 0)
        {
            printf("Invalid input. Please enter a positive number.\n");
        }
    } while (code < 0); // Repeats the prompt until you enter a positive number

    originalcode = code; //sotres original for comparison

    while (code > 0)
    {
        digit = code % 10;
        reversedcode = reversedcode * 10 + digit;
        code /= 10;
    } // reverse the digits

    printf("Reversed code: %d\n", reversedcode);

    if (originalcode == reversedcode)
    {
        printf("symmetric code (Palindrome)\n");
    }
    else 
    {
        printf("Asymmetric code (Not a palindrome)\n");
    } // compare the original and reveresed codes
    return 0;
}