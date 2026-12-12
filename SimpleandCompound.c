#include <stdio.h>
int main() {
float l, b, r;
printf("Enter length, breadth and radius: ");
scanf("%f %f %f", &l, &b, &r);
printf("Rect Area=%.2f, Perimeter=%.2f\n", l * b, 2 * (l + b));
printf("Circle Area=%.2f, Circumference=%.2f\n", 3.1416 * r * r, 2 * 3.1416 *
r);
return 0;
}