#include<stdio.h>
void main()
{
    char str[200];
    int i, up=0, low=0, dig=0, sp=0;
    printf("Enter line of text: ");
    gets(str);
    for(i=0; str[i]!='\0'; i++)
    {
        if(str[i]>='A' && str[i]<='Z')
            up++;
        else if(str[i]>='a' && str[i]<='z')
            low++;
        else if(str[i]>='0' && str[i]<='9')
            dig++;
        else
            sp++;
    }
    printf("Uppercase: %d\nLowercase: %d\nDigits: %d\nSpecial symbols: %d", up, low, dig, sp);
}