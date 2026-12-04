#include<stdio.h>
#include<string.h>
int strln(char st[])
{
    int i=0;
    while(st[i]!=0)
    {
        i++;
    }
    return i;
}
int main()
{
    char s[100];
    printf("\nEnter your string here : ");
    scanf("%s",s);
    printf("\n\nHence the length of the given string is %d",strln(s));
    printf("%d",strlen(s));
}