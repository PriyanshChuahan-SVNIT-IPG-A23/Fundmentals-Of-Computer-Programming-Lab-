#include<stdio.h>
int main()
{
    int a[100],b[100],c[100],i,n;
    printf("Enter number of required terms in Array here : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter values of a[%d] here : ",i+1);
        scanf("%d",&a[i]);
    }
     for(i=0;i<n;i++)
    {
        printf("Enter values of b[%d] here : ",i+1);
        scanf("%d",&b[i]);
    }
    for(i=0;i<n;i++)
    {
        c[i]=a[i]+b[i];
    }
    printf("Arrays A and B are as printed below : ");
    printf("\nA = { ");
     for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("}");
    printf("\nB = { ");
     for(i=0;i<n;i++)
    {
        printf("%d ",b[i]);
    }
    printf("}");
    printf("\nSummation of respective elements is given below : ");
    printf("\nSummation = { ");
    for(i=0;i<n;i++)
    {
        printf("%d ",c[i]);
    }
    printf("}");
}