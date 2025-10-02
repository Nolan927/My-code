#include <stdio.h>

int main(void)
{
    float r1, r2, r3, req;
    float v, i, r, p;
    int choice;
    char sub;

    printf("Menu is below. Chose one:\n");
    printf("1. Resistor Calculator:\n");
    printf("2. Ohms law calculator:\n");
    printf("3. Power calculator:\n");
    printf("4. Exit:\n");

    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Resistor Calculations:\n"); // asks you to chose which resistance you want to find
            printf("a. Equivalent Resistance (series):\n");
            printf("b. Equivalent Resistance (parallel):\n");
            printf("Enter your choice (a/b): ");
            scanf(" %c", &sub);

            printf("enter r1:");
            scanf("%f", &r1);
            printf("enter r2:");
            scanf("%f", &r2);
            printf("enter r3:");
            scanf("%f", &r3);
            
            if (sub == 'a'){ 
                req = r1 + r2 + r3;
                printf("Total resistance (series): %.2f\n", req);
            } else if (sub == 'b'){
                req = 1.0 / (1.0/r1 + 1.0/r2 + 1.0/r3);
                printf("Total resistance (parallel): %.2f\n", req);
            } else {
                printf("invalid choice\n");
            }
         break;

            case 2:
                printf("Ohms law:\n"); // asks whether you want to find the voltage, current or resistance
                printf("a. find Voltage (V = I * R):\n");
                printf("b. find Current (I = V/R):\n");
                printf("c. find Resistance (R = V/I):\n");
                printf("Enter your choice (a/b/c): ");
                scanf(" %c", &sub);
                if (sub == 'a') {
                    printf("Enter Current:\n"); 
                    scanf("%f", &i);
                    printf("Enter Resistance:\n");
                    scanf("%f", &r);
                    v = i * r;
                    printf("Voltage = %f\n", v);
                }
                else if (sub == 'b') {
                    printf("Enter Voltage:\n"); 
                    scanf("%f", &v);
                    printf("Enter Resistance:\n");
                    scanf("%f", &r);
                    i = v/r;
                    printf("Current = %f\n", i);
                }
                else if (sub == 'c') {
                    printf("Enter Voltage:\n"); 
                    scanf("%f", &v);
                    printf("Enter Current:\n");
                    scanf("%f", &i);
                    r = v/i;
                    printf("Resistance = %f\n", r);
                }
            break;

            case 3:
            printf("Power calculator:\n"); // asks which way you want to find the power
            printf("a. Compute power (p = v * i)\n");
            printf("b. Compute power (p = i^2 * r)\n");
            printf("c. Compute power (p = v^2 / r)\n");
            printf("Enter your choice (a/b/c): ");
            scanf(" %c", &sub);

            if (sub == 'a'){
                printf("Enter voltage (V): ");
                scanf("%f", &v);
                printf("Enter current (I): ");
                scanf("%f", &i);
                p = v * i;
                printf("Power (P): %f\n", p);
            }
            else if (sub == 'b'){
                printf("Enter current (I): ");
                scanf("%f", &i);
                printf("Enter Resistance (R): ");
                scanf("%f", &r);
                p = (i * i) * r;
                printf("Power (P): %f\n", p);
            }
            else if (sub == 'c'){
                printf("Enter Voltage (V): ");
                scanf("%f", &v);
                printf("Enter Resistance (R): ");
                scanf("%f", &r);
                p = (v * v) / r;
                printf("Power (P): %f\n", p);
            } else {
                printf("Invalid choice\n");
            }
            break;
            printf("Power (P): %f\n", p);
            break;

        case 4: printf("Exiting...:\n");


        default:
            printf("Invalid choice.\n");
            break;
    }
    return 0;
 }
