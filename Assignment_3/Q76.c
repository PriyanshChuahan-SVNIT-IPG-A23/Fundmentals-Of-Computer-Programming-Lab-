#include<stdio.h>
void main()
{
    char s1[100], s2[100];
    int i, j, len=0;
    printf("Enter string: ");
    gets(s1);
    while(s1[len]!='\0')
    {
        len++;
    }
    j = 0;
    for(i=len-1; i>=0; i--)
    {
        s2[j] = s1[i];
        j++;
    }
    s2[j] = '\0';
    printf("Reversed string: %s", s2);
}