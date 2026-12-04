#include<stdio.h>
#include<string.h>
char strcp(char s2[], char s1[])
{
    int i=0;
    while((s2[i++]=s1[i++])!='\0');
}
int main()
{
    char s1[100],s2[100],*p,*q;
    printf("\nEnter your string here :  ");
    scanf("%s",s1);
    *p=1;
    strcp(s2,s1);
    printf("\n\nAfter copying string S1 to S2, we got S2 = %s .",s2);
}