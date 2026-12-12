#include <stdio.h>
int main()
{
    int sum = 0;
    int N;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        sum += i;
    }

    printf("Here is the sum of first %d natural numbers: %d\n", N, sum);
    return 0;
}
