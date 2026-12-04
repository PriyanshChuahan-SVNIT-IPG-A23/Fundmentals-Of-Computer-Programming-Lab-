#include<stdio.h>
/*int exchange(int x,int y)
{
    int t=0;
    t=y;
    y=x;
    x=t;
    printf("\nAfter swapping inside function Y=%d and X=%d\n",y,x); --->gives swapped value
}
int main()
{
    int x,y;
    printf("\nRespectively enter Y and x here : \n");
    scanf("%d%d",&y,&x);
    exchange(x,y);
    printf("\nAfter swapping outside function Y=%d and X=%d\n",y,x); ---> gives same vale, not swapped
}
    */
   int exchange(int *x, int *y)
   {
    int t=0;
    t=*x;
    *x=*y;
    *y=t;
    printf("\nAfter swapping inside function Y=%d and X=%d\n",*y,*x);
   }
   int main()
   {
    int x,y;
    printf("\nRespectively enter Y and X here : \n");
    scanf("%d%d",&y,&x);
    exchange(&x,&y);
    printf("\nAfter swapping outside function Y=%d and X=%d\n",y,x);
   }