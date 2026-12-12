#include<stdio.h>

int main()
{
    int a,b,c,d,e,total;
    float per;

    printf("Enter marks of 5 subjects:\n");

    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    scanf("%d",&d);
    scanf("%d",&e);

    if(a<35||b<35||c<35||d<35||e<35)
    {
        printf("Fail");
    }
    else
    {
        total=a+b+c+d+e;

        per=total/5.0;
        printf("Percentage = %.2f\n",per);

        if(per>=60)
        {
            printf("Grade A");
        }
        else if(per>=50)
        {
            printf("Grade B");
        }
        else if(per>=40)
        {
            printf("Grade C");
        }
        else
        {
            printf("FAIL");
        }
    }

    return 0;
}
