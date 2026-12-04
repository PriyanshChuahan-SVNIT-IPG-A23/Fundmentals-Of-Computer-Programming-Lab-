#include<stdio.h>
#include<string.h>
void main()
{
    char s1[100], s2[100], s3[100];
    int l, cmp;
    printf("Enter first string: ");
    gets(s1);
    printf("Enter second string: ");
    gets(s2);
    l = strlen(s1);
    printf("Length of first string: %d\n", l);
    strcpy(s3, s1);
    printf("Copied string: %s\n", s3);
    cmp = strcmp(s1, s2);
    if(cmp == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");
    strcat(s1, s2);
    printf("Concatenated string: %s\n", s1);
    strrev(s2);
    printf("Reversed second string: %s", s2);
}