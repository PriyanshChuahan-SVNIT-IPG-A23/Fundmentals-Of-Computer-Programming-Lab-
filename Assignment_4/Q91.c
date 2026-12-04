#include<stdio.h>
void main()
{
    int n, *p, sq, cb;
    printf("Enter a number: ");
    scanf("%d", &n);
    p = &n;
    sq = (*p) * (*p);
    cb = (*p) * (*p) * (*p);
    printf("Square = %d\nCube = %d", sq, cb);
}