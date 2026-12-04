#include<stdio.h>
int oddeven(int a)
{
    if(a%2==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int n;
    printf("Enter required number to be checked here : \n");
    scanf("%d",&n);
   if(oddeven(n)==1)
   printf("\nEven\n");
   else
   printf("\nOdd\n");
}