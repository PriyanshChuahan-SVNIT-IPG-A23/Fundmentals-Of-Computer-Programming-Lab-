#include<stdio.h>
int palindrome(int a)
{
    int t=0,r,s=0;
    t=a;
    while(t!=0)
    {
        r=t%10;
        s=s*10+r;
        t/=10;
    }
    if(s==a)
    return 1;
    else
    return 0;
}
int main()
{
    int n;
    printf("\nEnter the number to be checked as a palindrome here : \n");
    scanf("%d",&n);
    if(palindrome(n)==1)
    printf("\n%d is a Palindrome.\n",n);
    else
    printf("\n%d is not a Palindrome.\n",n);
}