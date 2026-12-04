#include<stdio.h>
#include<string.h>
#include<stdlib.h>
 struct student
{
    char nm[30];
    int marks[6];
    int total;
};
int check(struct student st[], int n)
{
    int i,j;
    for(i=0;i<n;i++)
    {
        if(st[i].total>500)
        {
            printf("\n\n\n\nStudent name : %s\n\n",st[i].nm);
            for(j=0;j<6;j++)
            {
                printf("\nMarks of Subject %d = %d\n",j+1,st[i].marks[j]);
            }
            printf("\nTotal Marks = %d\n",st[i].total);
        }
    }
}
int main()
{
    int i,j;
    struct student st[10];
    for(i=0;i<10;i++)
    {
        printf("Enter Name of student %d here : \n",i+1);
       scanf("%s",st[i].nm);
        printf("\nEnter your marks here : \n");
        for(j=0;j<6;j++)
        {
            printf("\nSubject %d : ",j+1);
            scanf("%d",&st[i].marks[j]);
        }
        st[i].total=0;
         for(j=0;j<6;j++)
         {
            st[i].total+=st[i].marks[j];
         }
    }

    printf("\n\n\nHence the entered data is as according : \n");

     for(i=0;i<10;i++)
    {
        printf("\n\n\nStudent %d name :  ",i+1);
        puts(st[i].nm);
        for(j=0;j<6;j++)
        {
            printf("\nSubject %d Marks : %d \n",j+1,st[i].marks[j]);
        }
        printf("\n\n Hence total marks = %d",st[i].total);
    }      int n=10;
    check(st,n);
}
