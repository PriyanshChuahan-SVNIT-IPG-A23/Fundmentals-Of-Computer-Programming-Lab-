#include<stdio.h>
int main()
{
    int a[50],n,i,t=0,r;
    printf("\nEnter the required number of elements in the array here : \n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("\nEnter a[%d] element here : \n",i+1);
        scanf("%d",&a[i]);
    }
    printf("\nHence the array is as follows : \n");
    for(i=0;i<n;i++)
    {
        printf("%d  ",a[i]);
    }
    printf("\nEnter the number to be searched in array here : \n");
    scanf("%d",&r);
    for(i=0;i<n;i++)
    {
        if(a[i]==r)
        {
            t=1;
            break;
        }
    }
    if(t==1)
    {
        printf("\nThe required number is in Array at %d position.",i+1);
    }
    else{
        printf("\nThe required element is not in the array.");
    }

}