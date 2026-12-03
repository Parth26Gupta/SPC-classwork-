#include <stdio.h>
int main()
{
    // for loop ;

    // for (int i = 0; i <= 5; i++)
    // {
    //     printf("%d ", i);
    // }
    // return 0;

    int num;
    scanf("%d", &num);
    int sum = 0;

    for (int i = 0; i <= num; i++)
    {
        sum = sum + i;
    }
    printf("%d", sum);
    return 0;
}
