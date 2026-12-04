#include<stdio.h>
void main()
{
    char str[100], oldc, newc;
    int i;
    printf("Enter string: ");
    gets(str);
    printf("Enter character to replace: ");
    scanf("%c", &oldc);
    getchar();
    printf("Enter new character: ");
    scanf("%c", &newc);
    for(i=0; str[i]!='\0'; i++)
    {
        if(str[i] == oldc)
        {
            str[i] = newc;
        }
    }
    printf("Modified string: %s", str);
}