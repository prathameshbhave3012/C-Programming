#include <stdio.h>

int main()
{
    int age;

    printf("Enter age ");
    scanf("%d", &age);

    if(age<=12)
    {
        printf("Category - Child\n");
    }
    else if(age<=19)
    {
        printf("Category - Teenager\n");
    }
    else if(age<=59)
    {
        printf("Category - Adult\n");
    }
    else
    {
        printf("Category - Senior Citizen\n");
    }
    if(age>=18)
    {
        printf("Eligible for Voting\n");
    }
    else
    {
        printf("Not Eligible for Voting\n");
    }
    if(age >= 18)
    {
        printf("Eligible for Driving License\n");
    }
    else
    {
        printf("Not Eligible for Driving License\n");
    }

    return 0;
}
