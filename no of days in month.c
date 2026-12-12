//Input month number and print number of days.
#include <stdio.h>

int main() {
	int month;
	int days;
	printf("Enter month number: \n");
	scanf("%d", &month);
	if (month%2==0)
	{
	    printf("The month has 31 days.");
	}
	else
	{
	    printf("The month has 30 days.");
	}
	return 0;
}

