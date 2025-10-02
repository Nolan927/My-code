#include <stdio.h>

int main(void)
{
    int upper, lower, digit, other;
    int enter;

    printf("enter a character: ");
    scanf("%c", &enter);

    if ( enter == 'A' || enter == 'E' || enter == 'I' || enter == 'O' || enter == 'U') //check for uppercase vowels
        printf("upper case Vowel\n");
    else if (enter >= 'A' && enter <= 'Z') //check for uppercase consonants
        printf("upper case consonant\n");
    else if ( enter == 'a' || enter == 'e' || enter == 'i' || enter == 'o' || enter == 'u') //check for lowercase vowels
        printf("lower case Vowel\n");
    else if (enter >= 'a' && enter <= 'z') //check for lowercase consonants
        printf("lower case consonant\n");
    else if (enter >= '0' && enter <= '9') //check for digits
        printf("digit\n");
    else
        printf("other character\n"); //check for other characters
    

    return 0;


}




    
    
    
    