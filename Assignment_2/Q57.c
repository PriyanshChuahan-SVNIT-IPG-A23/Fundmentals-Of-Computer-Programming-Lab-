#include<stdio.h>
int main()
{
    int i,j,k,m,n,p,q,a[50][50],b[50][50],c[50][50],t=0;
        do
            {
    
                printf("\nEnter required number of rows(m) and colomns(n) for matrix A respectively here : \n");
                scanf("%d%d",&m,&n);
                printf("\nEnter required number of rows(p) and colomns(q) for matrix B respectively here : \n");
                scanf("%d%d",&p,&q);
                    if(n==p)
                        {
                            t=1;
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
                                                printf("%d   ",a[i][j]);
                                            }
                                            printf("\n");
                                    }

                            printf("Now start providing elements of 2nd matrix i.e. matrix B!\n");
                                for(i=0;i<m;i++)
                                    {
                                        for(j=0;j<n;j++)
                                            {
                                                printf("Enter b[%d][%d] element here : \n",i+1,j+1);
                                                scanf("%d",&b[i][j]);
                                            }
                                    }
                            printf("The matrix B is as below : \n");
                                for(i=0;i<p;i++)
                                    {
                                        for(j=0;j<q;j++)
                                            {
                                                printf("%d   ",b[i][j]);
                                            }
                                            printf("\n");
                                    }
    //now multiplying two arrays
                                for(i=0;i<m;i++)
                                {
                                    for(j=0;j<q;j++)
                                    {
                                        c[i][j]=0;
                                        for(k=0;k<p;k++)
                                        {
                                            c[i][j]+=a[i][k]*b[k][j];
                                        }
                                    }
                                }
                            printf("Hence the multiplied matrix C is as belows : \n");
                            for(i=0;i<m;i++)
                            {
                                for(j=0;j<q;j++)
                                {
                                    printf("%d   ",c[i][j]);
                                }
                                printf("\n");   
                            }
                        }

else
{
    printf("\n\nNumber of coloumns of 'A' matrix(n) sholud be equal to number of rows of 'B' matrix(p)!\n\n----Enter again----\n\n");
}
}
while(t!=1);
}

