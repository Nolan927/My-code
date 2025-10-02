// tell user to enter nimber < 100
// display an appropriate message on the console
// num = 150 ---> invalid number entered
// num = 50 ---> valid number entered
// 2 Ifs allowed



#include <stdio.h>
int main(void)
{
    int num;
    printf("Enter a number less than 100: ");
    scanf("%d", &num);
    if (num < 100)
    {
        printf("Valid number entered\n");
    }
    else
    {  
        printf("Invalid number entered\n"); 
    }
    
}