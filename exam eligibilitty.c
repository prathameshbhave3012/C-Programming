#include <stdio.h>

int main()
{
    int attendance, medical;

    printf("Enter Attendance Percentage: ");
    scanf("%d", &attendance);

    printf("Medical Leave? (1 = Yes, 0 = No): ");
    scanf("%d", &medical);

    if(attendance >= 80 || medical == 1)
    {
        printf("Eligible for Exam");
    }
    else
    {
        printf("Not Eligible");
    }

    return 0;
}
