#include<stdio.h>

int main()
{
    float amt, dis, total;
    int p;

    printf("Enter amount: ");
    scanf("%f",&amt);

    printf("Premium member? 1=yes 0=no : ");
    scanf("%d",&p);

    if(amt>5000)
    {
        dis = amt*20/100;
    }
    else if(amt>3000)
    {
        dis=amt*10/100;
    }
    else
    {
        dis=amt*5/100;
    }

    if(p==1)
    {
        dis=dis+(amt*5/100);
    }

    total=amt-dis;

    printf("Discount = %.2f\n",dis);
    printf("Final amount = %.2f",total);

    return 0;
}
