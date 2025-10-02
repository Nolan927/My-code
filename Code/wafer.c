#include <stdio.h>

int main() 
{
    float breakdownVoltage, leakageCurrent, carrierMobility;
    int cond1, cond2, cond3; 
    int grade;

    printf("Enter Breakdown Voltage (in microvolts): ");
    scanf("%f", &breakdownVoltage);

    printf("Enter Leakage Current (in milliamps): ");
    scanf("%f", &leakageCurrent);

    printf("Enter Carrier Mobility (in cm^2/Vs): ");
    scanf("%f", &carrierMobility);

    cond1 = (breakdownVoltage > 50); // these three are the three conditions
    cond2 = (leakageCurrent < 0.7);
    cond3 = (carrierMobility > 5600);

   
    if (cond1 && cond2 && cond3) // this and below checks if it meets the conditions and assigns it a grade.
    {
        grade = 10;
    }
     else if (cond1 && cond2) 
     {
        grade = 9;
    } 
    else if (cond2 && cond3)
     {
        grade = 8;
    } 
    else if (cond1 && cond3)
     {
        grade = 7;
    } 
    else if (cond1 || cond2 || cond3)
     {
        grade = 6;
    } 
    else 
    {
        grade = 5;
    }

    printf("Wafer Grade: %d\n", grade);

    return 0;
}