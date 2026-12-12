#include <stdio.h>

int main()
{
    int password;

    printf("Enter Password: ");
    scanf("%d", &password);

    if(password == 301208)
    {
        printf("Login Successful");
    }
    else
    {
        printf("Incorrect Password");
    }

    return 0;
}
