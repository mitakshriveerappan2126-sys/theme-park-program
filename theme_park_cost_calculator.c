#include <stdio.h>

void main() {
    int a,b,c,day;
    float cost;
    printf("enter age");
    scanf("%d",&a);
    if (a>=0 && a<=12)
    {
        b=10;
    }
    else if (a>=13 && a<=64)
    {
        b=25;
    }
    else if (a>=65)
    {
        b=18;
    }
    else
    {
        printf("enter valid age");

    }
    
    
    printf("whether member of a team park (0/1)");
    scanf("%d",&c);
    if (c==1)
    {
        cost=(b-(0.15*b));
        printf("$ %f is the cost\n",cost);

    }
    else
    {
        printf("is it a weekend (0/1)");
        scanf("%d",&day);
        if (day==1)
        {
            cost=b+5;
            printf("$ %f is the cost\n",cost);
        }
        else
        {
            cost=b;
            printf("$ %f is the cost\n",cost);
        }
    }
    

    
}