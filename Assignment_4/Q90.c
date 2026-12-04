#include<stdio.h>
void main()
{
    char str[100], *p;
    int inc=0, exc=0;
    printf("Enter string: ");
    gets(str);
    p = str;
    while(*p != '\0')
    {
        inc++;
        if(*p != ' ')
        {
            exc++;
        }
        p++;
    }
    printf("Length including spaces = %d\n", inc);
    printf("Length excluding spaces = %d", exc);
}