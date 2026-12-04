#include<stdio.h>
int main()
{
    int i,j,n,t=0,a[50][50];
    printf("Enter order of required square matrix here : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("\nEnter a[%d][%d] element here : \n",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nHence the matrix is as below : \n");
     for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }
    //now performing transpose
     for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(i>j)
            {
                t=a[j][i];
                a[j][i]=a[i][j];
                a[i][j]=t;
            }

        }
    }

    printf("\nHence the transpose of the matrix is as below : \n");
     for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }
}
