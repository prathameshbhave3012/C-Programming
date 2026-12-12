//Read two numbers. Find maximum from them.
#include <stdio.h>

int main() {
	int A,B;
	printf("Enter value of A: \n");
	scanf("%d", &A);
	printf("Enter value of B: \n");
	scanf("%d", &B);
	
	if (A>B)
	{
	    printf("A is greater.");
	}
	else
	{
	    printf("B is greater.");
	}
	return 0;
}

