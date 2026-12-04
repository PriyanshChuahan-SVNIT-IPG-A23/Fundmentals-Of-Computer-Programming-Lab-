#include<stdio.h>
#define MAX(a,b) ((a)>(b)?(a):(b))
void main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Biggest number = %d", MAX(x,y));
}
