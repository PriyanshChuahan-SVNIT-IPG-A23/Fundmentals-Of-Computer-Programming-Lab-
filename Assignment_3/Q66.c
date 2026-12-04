#include<stdio.h>
int fact(int n)
{
    int f=1,i;
    for(i=1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}
int main()
{
    int n,r,no_of_combinations;
    printf("\nEnter the N and r respectively here : \n");
    scanf("%d%d",&n,&r);
    no_of_combinations=fact(n)/(fact(n-r)*fact(r));
    printf("\nHence number of possible combinations are %d.",no_of_combinations);

}