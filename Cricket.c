#include <stdio.h>

int main()
{
    int score, strike;

    printf("Enter Score: ");
    scanf("%d", &score);

    printf("Enter Strike Rate: ");
    scanf("%d", &strike);

    if(score >= 100)
    {
        printf("Century\n");
    }
    else if(score >= 50)
    {
        printf("Half Century\n");
    }
    else if(score == 0)
    {
        printf("Duck\n");
    }
    else
    {
        printf("Normal Score\n");
    }

    if(strike >= 200)
    {
        printf("Very good Strike Rate");
    }
    else if(strike >= 100)
    {
        printf("Good Strike Rate");
    }
    else
    {
        printf("Low Strike Rate");
    }

    return 0;
}
