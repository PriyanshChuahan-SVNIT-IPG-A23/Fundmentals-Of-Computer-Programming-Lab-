#include<stdio.h>
int main()
{
    int a[100],i,sum=0,n;
    printf("Enter required no. of rows here : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter a[%d]th element",i+1);
        scanf("%d",&a[i]);
    }
     for(i=0;i<n;i++)
    {
        sum+=a[i];
    }
    printf("Sum of elements = %d",sum);
}
