#include <stdio.h>

int main()
{
    int age;
    int price = 150;

    printf("Enter Age: ");
    scanf("%d", &age);

    if(age < 18)
    {
        price = price - 50;
    }

    printf("Ticket Price = %d", price);

    return 0;
}
