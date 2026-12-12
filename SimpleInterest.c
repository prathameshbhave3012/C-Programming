#include <stdio.h>

int main() {
    float principle, rate, time, si;

    printf("Enter Principle amount: ");
    scanf("%f", &principle);

    printf("Enter Rate of interest: ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    si = (principle * rate * time) / 100;

    printf("Simple Interest = %.2f\n", si);

    return 0;
}

