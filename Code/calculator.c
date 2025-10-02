// OP1 operator OP2
//operator can be add+ _ * / %
// assume all operands are integers

#include<stdio.h>
int main(void)
{
    int op1, op2, result;
    char oper;

    printf("enter OP1 operator OP2: ");
    scanf("%%d c %d", &op1, &oper, &op2);

    switch(oper)
    {
        case '+': result = op1 + op2;
                    break;
        case '-': result = op1 - op2;
                    break;
        case '*': result = op1 * op2;
                    break;
        case '/':   if (op2 != 0)
                      result = op1 / op2;
                    else
                        printf("division by zero error\n");
                    break;
        case '%':  if (op2 != 0)
                      result = op1 % op2;
                    else
                        printf("modulus by zero error\n");
                    break;
        default: printf("invalid operator\n");
    }
    printf("%d %c %d = %d\n", op1, oper, op2, result);
}