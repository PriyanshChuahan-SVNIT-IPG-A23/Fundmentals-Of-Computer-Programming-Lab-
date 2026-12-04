#include<stdio.h>
int main()
{
    int a[100],n,i,t=0;
    printf("Enter required number of elements here : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter %d element here : ",i+1);
        scanf("%d",&a[i]);
    }
     printf("\nBefore swapping A = {");
    for(i=0;i<n;i++)
    {
        printf(" %d ",a[i]);
    }
    printf("}");
    for(i=0;i<n/2;i++)
    {
        t=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=t;
    }
    printf("\nAfter swapping A = {");
    for(i=0;i<n;i++)
    {
        printf(" %d ",a[i]);
    }
    printf("}");
}