// #include <stdio.h>
// int main()
// {
//     int i = 0;
//     while (i <= 5)

//     {
//         printf("%d", i);
//         i++;
//     }
// }

#include <stdio.h>
int main()
{

    int num, sum = 0;
    scanf("%d", &num);
    while (num > 0)
    {
        int r = num % 10;
        sum = sum * 10 + r;
        num = num / 10;
    }
    printf("%d", sum);
    return 0;
}
