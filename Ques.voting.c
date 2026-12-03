#include <stdio.h>
int main()
{
    int  age;
    printf("enter ur age =");
    scanf("%d", &age);
    if (age<18){
        printf("the person is not engligible for vote");
    }else if (age<100)
   { printf("the person is engligible to vote ");
   }
   else {
    printf("the age is invalid");

   }return 0;
}
