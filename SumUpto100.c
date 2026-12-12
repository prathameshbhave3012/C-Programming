#include <stdio.h>

int main()
{
    int sum = 0;
    int N;
    for (int i = 0; i <= N; i++)
    {
        printf("Enter the value of N:");
        scanf("%d", &N);
        sum = N+i;
    }
    printf("Here is the sum of first N natural numbers: %d\n", sum);
    return 0;
}

