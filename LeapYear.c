#include <stdio.h>

int main() {
    int year;

    printf("Leap years between 1 and 1000 are:\n");

    for (year = 1; year <= 1000; year++)
    {

        if ((year % 4 == 0))
        {
            printf("%d\n", year);
        }
    }

    return 0;
}

