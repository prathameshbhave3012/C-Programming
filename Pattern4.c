#include <stdio.h>

int main()
{
    int i, j, N = 1;
    for(i = 1; i <= 4; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", N);
            N++;
        }
        printf("\n");
    }
    return 0;
}

