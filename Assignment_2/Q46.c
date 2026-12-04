#include<stdio.h>
int main()
{
    int a[100],m1,m2,i,j,n;
    printf("Enter number of required terms here : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter %d element : ",i+1);
        scanf("%d",&a[i]);
    }
    m1=a[0];
    for(i=0;i<n;i++)
    {
        if(m1<a[i])
        {
            m1=a[i];
        }
    }
    m2=a[0];
    for(i=0;i<n;i++)
    {
        if(m2<a[i] && a[i]<m1)
        {
            m2=a[i];
        }
    }
    printf("First Max is %d and second max is %d .",m1,m2);
}
