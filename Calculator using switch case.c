//Calculator using switch case.
#include<stdio.h>
int main()
{
    int a, b;
    char ch;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+,-,*,/): ");
    scanf(" %c", &ch);
    switch (ch)
    {
        case '+':
            printf("a+b=%d", a+b);
            break;

        case '-':
            printf("a-b=%d", a-b);
            break;

        case '*':
            printf("a*b=%d", a*b);
            break;

        case '/':
            printf("a/b=%d", a/b);
            break;

        default:
            printf("Invalid Selection\n");
    }
};
