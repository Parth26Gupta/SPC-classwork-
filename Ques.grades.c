#include <stdio.h>
int main()
{
    int percentage;

    printf("enter the percentage =");
    scanf("%d", &percentage);

    if (percentage >= 92 )
    {
        printf("the person will get A+ grade");
    }
    else if (percentage >= 72 )
    {
        printf("the person will get B grade");
    }
    else if (percentage >= 35 )
    {
        printf("the person will get c grade");
    }
    else
    {
        printf("the person is fail");
    }
    return 0;
}
