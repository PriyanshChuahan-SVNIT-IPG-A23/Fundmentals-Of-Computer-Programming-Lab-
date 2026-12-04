#include<stdio.h>
#include<string.h>
struct book
{
    char title[20];
    char author[20];
    char topic[20];
    float price;

};
int main()
{
    struct book b1;
    printf("\nEnter name of book : ");
    scanf("%s",b1.title);
    printf("\nEnter name of author : ");
    scanf("%s",b1.author);
    printf("\nEnter topic : ");
    scanf("%s",b1.topic);
    printf("\nEnter price of the book : ");
    scanf("%f",&b1.price);
    printf("\nHence the details of the book are : \n");
    printf("\nName : %s",b1.title);
    printf("\nAuthor : %s",b1.author);
    printf("\nTopic : %s",b1.topic);
    printf("\nPrice : %f",b1.price);
}