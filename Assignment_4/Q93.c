#include<stdio.h>
void main()
{
    char str[200], *p;
    int words=1;
    printf("Enter string: ");
    gets(str);
    p = str;
    while(*p != '\0')
    {
        if(*p==' ' && *(p+1)!=' ' && *(p+1)!='\0')
        {
            words++;
        }
        p++;
    }
    printf("Number of words = %d", words);
}