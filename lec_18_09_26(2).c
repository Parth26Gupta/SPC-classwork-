#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    float division;
    division = (float)(a / b);
    printf("there division will be = %.2f", division);
    return 0;
}