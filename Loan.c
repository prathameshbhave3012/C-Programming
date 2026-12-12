#include <stdio.h>

int main()
{
    int age, salary;

    printf("Enter your Age: ");
    scanf("%d", &age);

    printf("Enter your Salary: ");
    scanf("%d", &salary);

    if(age >= 18 && salary >= 20000)
    {
        printf("Eligible for Loan");
    }
    else
    {
        printf("Not Eligible");
    }

    return 0;
}
