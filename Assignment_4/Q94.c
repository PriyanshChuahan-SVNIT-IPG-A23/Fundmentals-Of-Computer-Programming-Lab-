#include<stdio.h>
#include<string.h>
void main()
{
    char st[100], rev[100], *p1, *p2;
    int len, i;
    printf("Enter string: ");
    gets(st);
    len = strlen(st);
    p1 = st + len - 1;
    p2 = rev;
    for(i=0; i<len; i++)
    {
        *p2 = *p1;
        p1--;
        p2++;
    }
    *p2 = '\0';
    printf("Reversed string: %s", rev);
}