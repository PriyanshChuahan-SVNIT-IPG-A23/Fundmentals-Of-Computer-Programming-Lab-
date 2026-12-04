#include<stdio.h>
int main()
{
    int i,j,n,t=0,swap=0,a[50];
    printf("Enter required number of elements here : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter a[%d] element here : ",i+1);
        scanf("%d",&a[i]);
    }
    printf("\nHence array before swapping is as below : \n");
    for(i=0;i<n;i++)
    {
        printf("%d  ",a[i]);
    }
    // now bubble sorting
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
                swap++;
            }
        }
         if(swap==0)
            break;
    }
      printf("\nHence array after swapping is as below : \n");
    for(i=0;i<n;i++)
    {
        printf("%d  ",a[i]);
    }
}