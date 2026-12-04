#include<stdio.h>
void main()
{
    FILE *fp;
    char ch;
    int c=0, w=0, l=0;
    fp = fopen("test.txt", "r");
    while((ch = fgetc(fp)) != EOF)
    {
        c++;
        if(ch==' ' || ch=='\n')
            w++;
        if(ch=='\n')
            l++;
    }
    printf("Characters = %d\nWords = %d\nLines = %d", c, w, l);
    fclose(fp);
}