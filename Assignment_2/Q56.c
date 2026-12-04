#include<stdio.h>
int main()
{
    int i,j,a[50][50],b[50][50],d[50][50],m,n;
    printf("Enter required number of rows(m) and colomns(n) respectively here : \n");
    scanf("%d%d",&m,&n);
    printf("Now start providing elements of 1st matrix i.e. matrix A!\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("Enter a[%d][%d] element here : \n",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("The matrix A is as below : \n");
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }

    printf("Now start providing elements of 2nd matrix i.e. matrix B!\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("Enter a[%d][%d] element here : \n",i+1,j+1);
            scanf("%d",&b[i][j]);
        }
    }
    printf("The matrix B is as below : \n");
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",b[i][j]);
        }
        printf("\n");
    }
    

    for(i=0;i<m;i++)
    {
        d[i][j]=0;
        for(j=0;j<n;j++)
        {
           d[i][j]+=a[i][j]-b[i][j];
        }
    }
    printf("The subtraction matrix S is as below : \n");
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",d[i][j]);
        }
        printf("\n");
    }
}