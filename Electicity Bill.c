#include<stdio.h>

int main()
{
    int unit;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d",&unit);

    if(unit<=100)
    {
        bill = unit * 2;
    }
    else if(unit<=200)
    {
        bill = (100 * 2) + ((unit-100) * 4);
    }
    else
    {
        bill = (100 * 2) + (100 * 4) + ((unit-200) * 6);
    }

    if(bill>1000)
    {
        bill = bill + (bill * 5 / 100);
    }

    printf("Electricity Bill = %.2f",bill);

    return 0;
}
