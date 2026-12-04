#include<stdio.h>
int main()
{
    int i,j,max,min,m,n,a[50][50];
    printf("Enter required number of rows(m) and colomns(n) respectively here : ");
    scanf("%d%d",&m,&n);
    printf("Enter your array here : \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("Enter a[%d][%d] element here : \n",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nHence the given 2D array is as belows : \n");
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }
    min=a[0][0];
    max=a[0][0];
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            if(min>a[i][j])
            min=a[i][j];
            if(max<a[i][j])
            max=a[i][j];
        }
    }
    printf("\nHence max=%d and min=%d.",max,min);
}