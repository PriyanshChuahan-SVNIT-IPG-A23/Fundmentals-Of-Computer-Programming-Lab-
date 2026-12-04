#include<stdio.h>
//#include<math.h>
int arm(int a)
{
    int d=0,r,t=0,s=0,q,m;
    t=a;
    while(t!=0)
    {
        t/=10;
        d++;
    }
    t=a;
    while(t!=0)
    {
        r=t%10;
      //  p=round(pow(r,d));// pow gives value in double format i.e., decimal points and round() is used to round off so for integers we don't prefer to use pow instead we should use siple logics
      m=1;  
      for(q=1;q<=d;q++)
        {
            m=m*r;
        }
        s+=m;
        t/=10;
    }
    if(s==a){
    return 1;}
    else{
    return 0;}
}
int main()
{
    int n;
    printf("\nEnter required number to be checked here : \n");
    scanf("%d",&n);
   if(arm(n)==1)
   printf("\nYes armstrong");
   else
   printf("\nNot a armstrong"); 
}