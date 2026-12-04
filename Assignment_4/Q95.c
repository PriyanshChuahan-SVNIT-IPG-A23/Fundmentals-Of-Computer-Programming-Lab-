#include<stdio.h>
struct employee
{
    int empno;
    char name[50];
    float bpay;
};
void main()
{
    struct employee employ[50], *ptr;
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    ptr = employ;
    for(i=0; i<n; i++)
    {
        printf("Enter emp no, name and basic pay: ");
        scanf("%d %s %f", &(ptr+i)->empno, (ptr+i)->name, &(ptr+i)->bpay);
    }
    printf("\nEmployee Details:\n");
    for(i=0; i<n; i++)
    {
        printf("%d\t%s\t%.2f\n", (ptr+i)->empno, (ptr+i)->name, (ptr+i)->bpay);
    }
}