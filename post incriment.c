// #include <stdio.h>
// int main(){
// int a=10;
// printf("%d\n",++a);
// printf("%d\n", --a);

// printf("%d\n", a--);
// printf("%d",a++);
// return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int a;
//     for(int i = 0; i < 10; i++)
//     {
//         printf("%d\n", i);
//     }
// }

// #include <stdio.h>
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     int sum=0;
//     for(int i = 1; i <= num; i++)
//     {
//             sum = sum + i;
//     }

//     printf("%d", sum);
//     return 0;
// }

#include <stdio.h>
int main()
{
    int a;
    printf("enter ur number");
    scanf("%d\n", &a);
    int i;
    for (int i = 1; i <= 100; i++)
        
    if (i % 2 == 0)
    {
        printf("%d\n", i);
    }
    return 0;
}