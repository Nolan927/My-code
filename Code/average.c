// user enters an average (int)
// if avg is 90 or more --> Grade A
// if avg is 80 - 90 --> Grade B
// if avg is 70 - 80 --> Grade C
// if avg is 60 - 70 --> Grade D
// if avg is less than 60 --> Grade E

#include <stdio.h>
int main(void)
{
    int avg;
    printf("Enter your average: ");
    scanf("%d", &avg);
    if (avg >= 90) 
        printf("Grade A\n");
    else if (avg >= 80) 
        printf("Grade B\n");
        else if (avg >= 70) 
            printf("Grade C\n");
            else if (avg >= 60) 
                printf("Grade D\n");
                else 
                    printf("Grade E\n");
    
    
}