#include <stdio.h>
int main()
{
 
    int num;
    scanf("%d",num);
    (num % 2 == 0) ? printf("even\n") : printf("odd\n");
 (num>0)?printf("positive"):
 (num<0)?printf("negative"):
 printf("zero");

    return 0;
}
#include <stdio.h>
int main()
{
     
    int a, b;
    scanf("%d %d", &a, &b);
    (a > b) ? printf("a is greater") : printf("b is greater");
    return 0;
}

