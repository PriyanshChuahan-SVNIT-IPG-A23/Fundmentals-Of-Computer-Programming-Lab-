#include<stdio.h>
#include<string.h>
void main()
{
    char str[20][50], *p[20], *temp;
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    getchar();
    for(i=0; i<n; i++)
    {
        gets(str[i]);
        p[i] = str[i];
    }
    for(i=0; i<n-1; i++)
    {
        for(j=i+1; j<n; j++)
        {
            if(strcmp(p[i], p[j]) > 0)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    printf("Sorted strings:\n");
    for(i=0; i<n; i++)
    {
        printf("%s\n", p[i]);
    }
}
