#include<stdio.h>
void main()
{
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;
    fp = fopen("SVNITSTUDENT.DAT", "a");
    printf("Enter number of students to add: ");
    scanf("%d", &n);
    for(i=0; i<n; i++)
    {
        printf("Enter roll no, name and total marks: ");
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);
    printf("Data appended successfully");
}