#include <stdio.h>
int main()
{
    int N, rev = 0, dig, temp;
    printf("Enter a number N: ");
    scanf("%d",&N);
    temp=N;
    for (temp = N; N > 0; )
    {
        dig = N % 10;
        rev = rev * 10 + dig;
        N = N / 10;
    }
    if(temp==rev)
    {
    printf("Number is Palindrome");
    }
    else
    {
        printf("Number is NOT a Palindrome");
    }
}

