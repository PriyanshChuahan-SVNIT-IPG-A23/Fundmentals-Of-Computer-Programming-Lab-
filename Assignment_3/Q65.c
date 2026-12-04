#include<stdio.h>
int prime(int n)
{
    int i,t=0;
    if(n==1)
    {
        printf("\n1 is not a prime neither a composite number.\n");
        return 0;
    }
    else if(n==0)
    {
        printf("\n0 is a composite number.\n");
        return 1;
    }
    else if(n<0)
    {
        printf("\nPrime numbers are not defined for negative numbers.\n");
        return 0;
    }
    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
            t=1;
            break;
        }

    }
    return t;
}
int main()
{
    int n;
    printf("\nEnter required number to be checked here : \n");
    scanf("%d",&n);
    printf("\n%d\n",prime(n));
}