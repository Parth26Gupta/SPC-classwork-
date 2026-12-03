#include <stdio.h>
/* Include other headers as needed */
int main()
{
int num;
    scanf("%d",&num);
    int sum=0;
   while(num > 0)
   {
       int r = num%10;
       sum = sum + r;
       num = num / 10;
       
    }
   printf("%d",sum);
    return 0;
}