#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *a, *b, *c, r1, c1, r2, c2, i, j, k;
    printf("Enter rows and cols of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of second matrix: ");
    scanf("%d %d", &r2, &c2);
    if(c1 != r2)
    {
        printf("Multiplication not possible");
        return;
    }
    a = (int*)malloc(r1 * c1 * sizeof(int));
    b = (int*)malloc(r2 * c2 * sizeof(int));
    c = (int*)malloc(r1 * c2 * sizeof(int));
    printf("Enter first matrix:\n");
    for(i=0; i<r1*c1; i++)
        scanf("%d", a+i);
    printf("Enter second matrix:\n");
    for(i=0; i<r2*c2; i++)
        scanf("%d", b+i);
    for(i=0; i<r1; i++)
    {
        for(j=0; j<c2; j++)
        {
            *(c + i*c2 + j) = 0;
            for(k=0; k<c1; k++)
            {
                *(c + i*c2 + j) += *(a + i*c1 + k) * *(b + k*c2 + j);
            }
        }
    }
    printf("Product matrix:\n");
    for(i=0; i<r1; i++)
    {
        for(j=0; j<c2; j++)
            printf("%d ", *(c + i*c2 + j));
        printf("\n");
    }
}