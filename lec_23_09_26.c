#include <stdio.h>
int main()
{
    /// sum of poitive integer untile single digit comes as the result

    // int num;
    // int sum;
    // scanf("%d", &num);
    // while (num >= 10)
    // {
    //     sum = 0;
    //     while (num > 0)
    //     {
    //         sum = sum + (num % 10);
    //         num = num / 10;
    //     }
    //     num = sum;
    // }
    // printf("%d", num);

    /// check wheter number is prime or not ?

    int num;
    int is_prime = 1;
    scanf("%d", &num);

    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            is_prime = 0;
            break;
        }
    }
    if (is_prime == 1)
    {
        printf("prime");
    }
    else
    {
        printf("not prime");
    }
    return 0;
}