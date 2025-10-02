//user enters a random character
//find if it is uppercase or lowercase alphabet

#include <stdio.h>
int main(void)
{
    char ch;
    printf("Enter a character:");
    scanf("%c", &ch);
    if (ch >= 'A' && ch <= 'Z')
        printf("Uppercase alphabet");
    else
        printf("Not Uppercase");
    
}
