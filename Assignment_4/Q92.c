#include<stdio.h>
void main()
{
    int a[50], n, i, max, *p;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter numbers:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    p = a;
    max = *p;
    for(i=1; i<n; i++)
    {
        if(*(p+i) > max)
        {
            max = *(p+i);
        }
    }
    printf("Biggest number = %d", max);
}