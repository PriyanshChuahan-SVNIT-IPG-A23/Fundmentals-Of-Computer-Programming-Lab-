#include<stdio.h>
enum color {RED=1, GREEN, BLUE, YELLOW};
void main()
{
    int ch;
    printf("1.RED 2.GREEN 3.BLUE 4.YELLOW\nEnter choice: ");
    scanf("%d", &ch);
    switch(ch)
    {
        case RED:
            printf("Hex code: #FF0000");
            break;
        case GREEN:
            printf("Hex code: #00FF00");
            break;
        case BLUE:
            printf("Hex code: #0000FF");
            break;
        case YELLOW:
            printf("Hex code: #FFFF00");
            break;
        default:
            printf("Invalid choice");
    }
}
```[cite: 3, 4]