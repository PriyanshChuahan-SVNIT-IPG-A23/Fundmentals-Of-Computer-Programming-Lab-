#include<stdio.h>
void main()
{
    char name[100];
    int i;
    printf("Enter your name: ");
    gets(name);
    printf("ASCII codes:\n");
    for(i=0; name[i]!='\0'; i++)
    {
        printf("%c = %d\n", name[i], name[i]);
    }
}
