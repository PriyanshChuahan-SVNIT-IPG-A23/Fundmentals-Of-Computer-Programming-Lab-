#include<stdio.h>
void main()
{
    FILE *fp;
    char ch;
    int v=0;
    fp = fopen("test.txt", "r");
    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        {
            v++;
        }
    }
    printf("\nTotal vowels = %d", v);
    fclose(fp);
}
