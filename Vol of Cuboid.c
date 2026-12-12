//Find the volume of a cuboid, provided height h, width w and depth d.
#include <stdio.h>
int main()
{
    float h, w, d, v;

    printf("Enter height of the cuboid:");
    scanf("%f", &h);

    printf("Enter width of the cuboid:");
    scanf("%f", &w);

    printf("Enter depth of the cuboid:");
    scanf("%f", &d);

    v = h * w * d;

    printf("The Volume of the cuboid is: %.2f",v);

    return 0;
}
