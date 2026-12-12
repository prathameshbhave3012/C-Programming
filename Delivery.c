#include <stdio.h>

int main()
{
    int distance, charge;

    printf("Enter Distance in km: ");
    scanf("%d", &distance);

    if(distance <= 5)
    {
        printf("Free Delivery");
    }
    else
    {
        charge = distance * 10;
        printf("Delivery Charge = %d", charge);
    }

    return 0;
}
