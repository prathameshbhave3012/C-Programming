#include <stdio.h>

int main()
{
    int age;
    char gender;
    int fare = 250;

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Gender (M/F): ");
    scanf(" %c", &gender);

    if(age < 12)
    {
        fare = fare - 100;
    }

    if(gender == 'F' || gender == 'f')
    {
        fare = fare - 50;
    }

    printf("Final Fare = %d", fare);

    return 0;
}
