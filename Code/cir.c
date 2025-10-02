#include <stdio.h>
#include <math.h>

int main() {
    int mainChoice, subChoice;
    double R1, R2, R3, Req;
    double V, I, R, P;

    do {
        printf("\n===== Circuit Calculator =====\n");
        printf("1. Resistor Calculations\n");
        printf("2. Ohm's Law Calculator\n");
        printf("3. Power Calculator\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &mainChoice);

        switch (mainChoice) {
            case 1: // Resistor Calculations
                printf("\nResistor Calculations:\n");
                printf("1. Equivalent Resistance (Series)\n");
                printf("2. Equivalent Resistance (Parallel)\n");
                printf("Enter your choice: ");
                scanf("%d", &subChoice);

                printf("Enter three resistor values (R1, R2, R3): ");
                scanf("%lf %lf %lf", &R1, &R2, &R3);

                if (subChoice == 1) {
                    Req = R1 + R2 + R3;
                    printf("Equivalent Resistance (Series) = %.2lf ohms\n", Req);
                } else if (subChoice == 2) {
                    Req = 1.0 / (1.0/R1 + 1.0/R2 + 1.0/R3);
                    printf("Equivalent Resistance (Parallel) = %.2lf ohms\n", Req);
                } else {
                    printf("Invalid choice!\n");
                }
                break;

            case 2: // Ohm’s Law Calculator
                printf("\nOhm's Law Calculator:\n");
                printf("1. Find Voltage (V = I * R)\n");
                printf("2. Find Current (I = V / R)\n");
                printf("3. Find Resistance (R = V / I)\n");
                printf("Enter your choice: ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    printf("Enter Current (I): "); scanf("%lf", &I);
                    printf("Enter Resistance (R): "); scanf("%lf", &R);
                    V = I * R;
                    printf("Voltage = %.2lf V\n", V);
                } else if (subChoice == 2) {
                    printf("Enter Voltage (V): "); scanf("%lf", &V);
                    printf("Enter Resistance (R): "); scanf("%lf", &R);
                    I = V / R;
                    printf("Current = %.2lf A\n", I);
                } else if (subChoice == 3) {
                    printf("Enter Voltage (V): "); scanf("%lf", &V);
                    printf("Enter Current (I): "); scanf("%lf", &I);
                    R = V / I;
                    printf("Resistance = %.2lf ohms\n", R);
                } else {
                    printf("Invalid choice!\n");
                }
                break;

            case 3: // Power Calculator
                printf("\nPower Calculator:\n");
                printf("1. Compute Power (P = V * I)\n");
                printf("2. Compute Power (P = I^2 * R)\n");
                printf("3. Compute Power (P = V^2 / R)\n");
                printf("Enter your choice: ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    printf("Enter Voltage (V): "); scanf("%lf", &V);
                    printf("Enter Current (I): "); scanf("%lf", &I);
                    P = V * I;
                    printf("Power = %.2lf W\n", P);
                } else if (subChoice == 2) {
                    printf("Enter Current (I): "); scanf("%lf", &I);
                    printf("Enter Resistance (R): "); scanf("%lf", &R);
                    P = pow(I, 2) * R;
                    printf("Power = %.2lf W\n", P);
                } else if (subChoice == 3) {
                    printf("Enter Voltage (V): "); scanf("%lf", &V);
                    printf("Enter Resistance (R): "); scanf("%lf", &R);
                    P = pow(V, 2) / R;
                    printf("Power = %.2lf W\n", P);
                } else {
                    printf("Invalid choice!\n");
                }
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (mainChoice != 4);

    return 0;
}