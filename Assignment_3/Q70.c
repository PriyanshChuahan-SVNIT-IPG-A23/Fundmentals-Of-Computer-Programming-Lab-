#include<stdio.h>
int check(char c)
{
    if(c=='a' || c=='e'||c=='i'||c=='o'||c=='u'||c=='A' || c=='E'||c=='I'||c=='O'||c=='U')
    return 1;
    else
    return 0;
}
int main()
{
    char c;
    printf("\nEnter required character to be checked here : ");
    scanf("%c",&c);
    if(check(c)==1)
    printf("\nYes %c is a vowel.",c);
    else
    printf("\nYes %c is not a vowel.",c);
}