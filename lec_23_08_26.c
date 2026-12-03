#include <stdio.h>
int main()
{
    int a;
    int b;
    int c;
    printf("enter the number of a=");
    scanf("%d", &a);
    printf("\nenter the number of b=");
    scanf("%d", &b);
    printf("\nenter the number of c=");
    scanf("%d", &c);

    if (a > b && a > c)
    {
        printf("a is greater then b and c");
    }
    else if (b > a && b > c)
    {
        printf("b is greater then a and c");
    }
    else if
        (c > a && c > b)
        {
            printf("c is greater then a and b");
        }
    return 0;
}


