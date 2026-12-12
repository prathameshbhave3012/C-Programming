#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+,-,*,/,%%): ");
    scanf(" %c", &op);

    if(op == '+')
    {
        printf("Answer = %d", a + b);
    }
    else if(op == '-')
    {
        printf("Answer = %d", a - b);
    }
    else if(op == '*')
    {
        printf("Answer = %d", a * b);
    }
    else if(op == '/')
    {
        if(b == 0)
        {
            printf("Divide by zero error");
        }
        else
        {
            printf("Answer = %d", a / b);
        }
    }
    else if(op == '%')
    {
        printf("Answer = %d", a % b);
    }

    return 0;
}
