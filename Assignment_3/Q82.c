#include<stdio.h>
void main()
{
    char str[200];
    int i, chars=0, words=1;
    printf("Enter string: ");
    gets(str);
    for(i=0; str[i]!='\0'; i++)
    {
        chars++;
        if(str[i]==' ' && str[i+1]!=' ' && str[i+1]!='\0')
        {
            words++;
        }
    }
    printf("Total characters = %d\n", chars);
    printf("Total words = %d", words);
}