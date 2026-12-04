#include<stdio.h>
int string(char x[])
{
    int i=0;
    while(x[i]!='\0')
    {
        i++;
    }
    return i-1;
}
int main()
{
    char line[100];
    printf("\nEnter line here : \n");
    fgets(line,sizeof(line),stdin);
    printf("\nHence the length of the string is %d.\n",string(line));

}