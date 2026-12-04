#include<stdio.h>
int main()

{
    int a1[100],a2[100],n,i,t;

        printf("Enter requiired number of elements in this array : ");
        scanf("%d",&n);
        printf("Enter elements of first Array here.\n");

    for(i=0;i<n;i++)
        {
            printf("Enter %d element : ",i+1);
            scanf("%d",&a1[i]);
        }
       
        printf("Enter elements of second Array here.\n");

    for(i=0;i<n;i++)
        {
            printf("Enter %d element : ",i+1);
            scanf("%d",&a2[i]);
        }

        printf("\nArrays before swapping : \n");
        printf("\nArray 1 : \n");

        for(i=0;i<n;i++)
            {
                 printf("%d ",a1[i]);
            }

            printf("\nArray 2 : \n");

        for(i=0;i<n;i++)
            {
                 printf("%d ",a2[i]);
            }

        for(i=0;i<n;i++)
        
            {
                t=a2[i];
                a2[i]=a1[i];
                a1[i]=t;
            }

        printf("\nArrays after swapping : \n");
        printf("Array 1 : \n");

        for(i=0;i<n;i++)
            {
                printf("%d ",a1[i]);
            }

        printf("\nArray 2 : \n");

        for(i=0;i<n;i++)
            {
                printf("%d ",a2[i]);
            }

}
