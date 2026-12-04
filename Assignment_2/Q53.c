#include<stdio.h>
int main()
{
    int a[50][50],i,j,m,n,s[50],t;
    printf("Enter required number of rows(m) and coloumn(n) here respectively : ");
    scanf("%d%d",&m,&n);
    printf("\nStart entering required elements here : \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("Enter a[%d][%d] element here : \n",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nHence the 2D array is as follows : \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }    
    // now performing sum of rows and will store it in an array

    for(i=0;i<m;i++)
    {
        t=0;
        for(j=0;j<n;j++)
        {
            t+=a[i][j];
        }
        s[i]=t;
    }
    printf("\nNow sum of respictive rows is given below : \n");
    for(i=0;i<m;i++)
    {
        printf("\nSum of Row %d is %d.\n",i+1,s[i]);
    }
    
}