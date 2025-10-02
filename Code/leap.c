// User enters a +ve integer (year)
// Determine if year is leap or not
// 2024 -> leap
// 2000 -> leap
// 2100 -> no
// if the year is evenly divisable by 400 or (evenly divisably by 4 and not evenly divisably by 100) -> leap year
// Logical NOT
//unary -> 1 operand
//if (!c)
//if c is True, !c is False
//if c is False, !c is True


#include <stdio.h>
int main(void)
{
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);
    if ((year % 400 == 0) || (year % 4 == 0 && !(year % 100 == 0))) {
        printf("%d is a leap year.\n", year);
    } else {
        printf("%d is not a leap year.\n", year);
    }
    return 0;
}
