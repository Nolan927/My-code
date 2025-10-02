#include <stdio.h>
#include <math.h>

int main(void)
{
    double v0, r, c;
    int steps;
    int t;
    double vt;

    printf("Enter supply voltage v0 (Volts):\n"); // these are your variables you enter
    scanf("%lf", &v0);

    printf("enter resistance r (Ohms):\n");
    scanf("%lf", &r);

    printf("enter capacitance (Farads):\n");
    scanf("%lf", &c);

    printf("enter number of time steps to similate:\n");
    scanf("%d", &steps);

    for (t = 1; t <= steps; t++){
        vt = v0 * (1.0 - exp(-(double)t/(r*c)));
        printf("%d\t\t%.4lf\n",t, vt);
    } // loops the equation until it hits the amount of steps you entered
    return 0;
}