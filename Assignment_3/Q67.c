#include<stdio.h>
int max(int *x,int n)
{
    int max=*(x+0);
    for(int i=0;i<n;i++)
    {
        if(max<*(x+i))
        {
            max=*(x+i);
        }
    }
    return max;
}
int main()
{
    int a[50],n,i;
    printf("\nEnter required number of elements in the array here :\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("\nEnter %d element of the array here : \n",i+1);
        scanf("%d",&a[i]);
    }
    printf("\nHence the maximum element of the array is %d.",max(&a[0],n));
}