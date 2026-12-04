#include<stdio.h>
int fib(int n)
{
    int i,a=0,b=1,t=0;
    for(i=0;i<n;i++)
    {
        printf("\n%d\n",a);
        t=a+b;
        a=b;
        b=t;
        t=0;  
    }
}
int main()
{
    int n;
    printf("\nEnter required number of terms of Fibonacci series here : \n");
    scanf("%d",&n);
    fib(n);
}