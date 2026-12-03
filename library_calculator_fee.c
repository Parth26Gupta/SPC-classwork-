#include <stdio.h>
int main()
{
    int days, fine;
    printf("Number of days =");
    scanf("%d", &days);
    if (days <= 5)
    {
        fine = days * 2;
    }
    else

    {
        fine = days * 5;
    }
    printf("your fine is - %d\n", fine);
    return 0;
}