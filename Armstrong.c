/*
1. Start.
2. Declare the required variables.
3. Enter a number and store it in a temporary variable.
4. Initialize sum = 0.
5. Take the last digit of the number using % 10.
6. Find the cube of the digit and add it to sum.
7. Remove the last digit using / 10 and repeat steps 5 and 6 until the number becomes 0.
8. Check whether the sum is equal to the original number. 
9. If equal, print "Armstrong Number"; otherwise, print "Not Armstrong".
10. Stop.
*/
#include <stdio.h>
int main()
{
    int n, temp, sum = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while(n != 0)
    {
        rem = n % 10;
        sum = sum + rem * rem * rem;
        n = n / 10;
    }
    if(sum == temp)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");

    return 0;
}


