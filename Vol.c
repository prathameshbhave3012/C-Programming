#include<stdio.h>
int main()
{
    int r, h;
    float vol;
    printf("Enter values of radius: ");
    scanf("%d", &r);
    printf("Enter the value of height: ");
    scanf("%d", &h);
    vol = 3.14*r*r*h;
    printf("The vovlume is: %0.2f", vol);
    return 0;
}
