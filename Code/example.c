#include <stdio.h>

int main(void)
{
    int i = 1;
    switch (i+100) // switch(5)
    {
        case 1: printf("add\n");
                break;
        case -2: printf("sub\n");
                break;
        case 5: printf("mul\n"); 
                break;
        case 0: printf("div\n"); 
                break;
        default: printf("no matching case found\n");    
    
    }
    printf("Done");
}