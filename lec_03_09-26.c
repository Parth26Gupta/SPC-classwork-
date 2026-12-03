#include <stdio.h>
int main()
{
    int a,b;
    char op;

    printf("enter two number =");
    scanf("%d %d", &a, &b);
    printf("enter ur operation =");
    scanf(" %c",&op);
    switch (op)
    {

    case '+':
        printf("%d\n", (a + b));
        break;
    case '-':
        printf("%d\n", (a - b));
        break;
    case '*':
        printf("%d\n", (a * b));
        break;
    case '/':
        printf("%d\n", (a / b));
        break;
    case '%':
        printf("%d\n", (a % b));
        break;
    default:
        printf("invalid");
    }
    return 0;
}