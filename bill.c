#include <stdio.h>

int main()
{
    float bill, gst, total;
    int service;

    printf("Enter Bill Amount: ");
    scanf("%f", &bill);

    gst = bill * 0.18;

    printf("Add Service Charge? (1 = Yes, 0 = No): ");
    scanf("%d", &service);

    total = bill + gst;

    if(service == 1)
    {
        total = total + 20;
    }

    printf("Final Bill = %.2f", total);

    return 0;
}
