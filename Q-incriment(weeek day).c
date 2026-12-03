// #include <stdio.h>
// int main()
// {
//     int days;
//     int choice;

//     printf("please enter the number of days ");
//     scanf("%d", &days);

//     switch (days)
//     {
//     case 1:
//         printf("1 = monday ");
//         break;
//     case 2:
//         printf("2 = tuesday");
//         break;
//     case 3:
//         printf("3 = wednesday");
//         break;
//     case 4:
//         printf("4 = thursday");
//         break;
//     case 5:
//         printf("5 = friday");
//         break;
//     case 6:
//         printf("6 = saturday");
//         break;
//     case 7:
//         printf("7 = sunday");
//         break;
//     default:
//         printf("choose valid number ");
//     }
//     return 0;
// }

#include <stdio.h>
int main()
{

    while (1)

    {

        int days;
        int choice;

        printf("please enter the number of days ");
        scanf("%d",&days);

        switch (days)
        {
        case 1:
            printf("1 = monday\n");
            break;
        case 2:
            printf("2 = tuesday\n");
            break;
        case 3:
            printf("3 = wednesday\n");
            break;
        case 4:
            printf("4 = thursday\n");
            break;
        case 5:
            printf("5 = friday\n");
            break;
        case 6:
            printf("6 = saturday\n");
            break;
        case 7:
            printf("7 = sunday\n");
            break;
        case 8:
            printf("8 = you are exit\n");
            break;
        default:
            printf("choose valid number\n");
        }
    }
    return 0;
}
