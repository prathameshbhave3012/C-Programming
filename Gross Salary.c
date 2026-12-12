//Find Gross salary by calculating HRA and DA.
#include<stdio.h>
int main()
{
    float gross_salary, basic_salary, hra, da;
    printf("Enter Basic Salary:");
    scanf("%f", &basic_salary);
    hra = 10 * basic_salary / 100;
    da = 5 * basic_salary / 100;

    printf("\nThe hra is: %.2f",hra);
    printf("\nThe da is: %.2f", da);

    gross_salary = basic_salary + hra + da;

    printf("\nThe Gross Salary is: %.2f", gross_salary);
    return 0;
}
