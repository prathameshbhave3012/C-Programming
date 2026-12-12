#include <stdio.h>

int main()
{
    int password;

    printf("Enter Password: ");
    scanf("%d", &password);

    if(password < 500)
    {
        printf("Weak Password");
    }
    else if(password < 10000)
    {
        printf("Medium Password");
    }
    else
    {
        printf("Strong Password");
    }

    return 0;
}
