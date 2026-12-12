#include <stdio.h>

int main()
{
    int balance, withdraw;

    printf("Enter account balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);

    if (withdraw %100!= 0)
    {
        printf("Error: Amount must be multiple of 100");
    }
    else if ((balance-withdraw)<500)
    {
        printf("Error: Minimum balance of 500 rupees must remain");
    }
    else
    {
        balance = balance - withdraw;

        printf("Withdrawal Successful\n");
        printf("Remaining Balance = %d", balance);
    }

    return 0;
}
