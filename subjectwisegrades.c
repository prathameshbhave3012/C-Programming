#include <stdio.h>

int main()
{
    float marks1, marks2, marks3, marks4, marks5;
    float total, percentage;

    printf("Enter marks of 5 subjects (out of 100):\n");

    printf("Enter marks1: ");
    scanf("%f", &marks1);

    printf("Enter marks2: ");
    scanf("%f", &marks2);

    printf("Enter marks3: ");
    scanf("%f", &marks3);

    printf("Enter marks4: ");
    scanf("%f", &marks4);

    printf("Enter marks5: ");
    scanf("%f", &marks5);

    total = marks1 + marks2 + marks3 + marks4 + marks5;

    percentage = total / 5;

    if (percentage >= 60)
    {
        printf("\nFirst Division");
    }
    else if (percentage >= 50)
    {
        printf("\nSecond Division");
    }
    else if (percentage >= 40)
    {
        printf("\nThird Division");
    }
    else
    {
        printf("\nFail");
    }
    printf("\nPercentage = %.2f%%\n", percentage);

    return 0;
}
