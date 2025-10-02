#include <stdio.h>

int main(void)
{
    int n, i;
    double pi, totalenergy = 0.0;

    printf("Enter number of hours (N): ");
    scanf("%d", &n); // asks you to enter a number of hours

    for (i = 1; i <= n; i++)
    {
        printf("Enter power consumption for %d (in watts): ", i);
        scanf("%lf", &pi);
        totalenergy += pi * 1;
    } // enter the amount of energy consumed for every hour you entered and adds them all up

    printf("Total energy consumed = %.2lf Wh\n", totalenergy);

    return 0;
}