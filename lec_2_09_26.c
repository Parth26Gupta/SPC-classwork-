// #include <stdio.h>
// int main()
// {
//     int a, b;
//     int choice;

//     printf("enter number\n");

//     scanf("%d %d", &a,&b);
// printf("enter 1 number for addition\n");
//     printf("enter 2 for subtraction\n");
//     scanf("%d", &choice);
//     switch (choice)
//     {
//     case 1:printf("addition is =%d", (a + b));
//         break;
//     case 2:printf("subtract is =%d", (a - b));
//         break;
//     default:
//         printf("enter a valid choice\n");
//     }
//     return 0;}

#include <stdio.h>
int main()
{
    while (1)

    {
        int a, b;
        int choice;

        printf("enter number\n");
        scanf("%d %d", &a, &b);
        printf("enter 1 number for addition\n");
        printf("enter 2 for subtraction\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("addition is =%d\n", (a + b));
            break;
        case 2:
            printf("subtract is =%d\n", (a - b));
            break;
        default:
            printf("enter a valid choice\n");
        }
    }
    return 0;
}
