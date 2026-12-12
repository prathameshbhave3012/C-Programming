// Write a recursive function to obtain the first 25 numbers of a Fibonacci sequence. In a Fibonacci sequence the sum of two successive terms gives the third term. The following are the first few terms of the Fibonacci sequence: 1 1 2 3 5 8 13 21 34 55 89...

#include<stdio.h>

int fib(int);

int main()
{
    int i;

    for(i = 1; i <= 25; i++)
    {
        printf("%d ", fib(i));
    }

    return 0;
}

int fib(int n)
{
    if(n == 1 || n == 2)
        return 1;

    return fib(n - 1) + fib(n - 2);
}
