#include <stdio.h>

int main()
{
    int hours, charge;

    printf("Enter Parking Hours: ");
    scanf("%d", &hours);

    charge = hours * 15;

    printf("Parking Charge = %d", charge);

    return 0;
}
