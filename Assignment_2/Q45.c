#include<stdio.h>
int main()
{
    int a[10],i,odd=0,even=0,sum=0,zero=0;
    for(i=0;i<10;i++)
    {
        printf("Enter a[%d]th element",i+1);
        scanf("%d",&a[i]);
    }
    for(i=0;i<10;i++)
    {
        if(a[i]==0)
        {
            zero++;
        }
        else if(a[i]!=0 && a[i]%2!=0)
        {
            odd++;
        }
        else if(a[i]!=0 && a[i]%2==0)
        {
            even++;   
        }
        
    }
    printf("Total no. of odd elements are %d, even are %d and zero are %d.",odd,even,zero);
}    