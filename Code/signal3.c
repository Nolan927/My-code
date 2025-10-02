// enter 3 numbers, decide which is the largest, which is the smalleset and which is in the middle

#include <stdio.h>

int main(void)
{
    int s1, s2, s3;
    printf("enter three values: ");  // enter the values
    scanf("%d %d %d", &s1, &s2, &s3);

    int largest, middle, smallest;

    if (s1 >= s2 && s1 >= s3) {
        largest = s1;
        if (s2 >= s3) {
            middle = s2;
            smallest = s3;
        } else {
            middle = s3;
            smallest = s2;
        } // decides the order
    } else if (s2 >= s1 && s2 >= s3) {
        largest = s2;
        if (s1 >= s3) {
            middle = s1;
            smallest = s3;
        } else {
            middle = s3;
            smallest = s1;
        }// so does this
    } else {
        largest = s3;
        if (s1 >= s2) {
            middle = s1;
            smallest = s2;
        } else {
            middle = s2;
            smallest = s1;
        }
    } // this as well

    printf("largest signal value: %d\n", (largest));  // it says the stuff in order
    printf("middle signal value: %d\n", (middle)); //this too
    printf("smallest signal value: %d\n", (smallest)); // You'll never guess what this does

    return 0;
} 