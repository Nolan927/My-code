// User enters a random integer
// Display integer and its absolute value
// 1. Canot use abs() function in math.h
// 2. number: 565, result 565
// 3. number: -1024, result: 1024
// 4. use only 1 if statment
#include <stdio.h>

int main(void)
{

    int num, result;
    printf ("enter a number: ");
    scanf ("%d", &num); //565 -1024

    if (num < 0)
        result = -num; //result = 1024
    else
        result = num; //result = 565
        
    printf ("absolute value of %d is %d", num, result);
}