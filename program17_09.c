// '#include <stdio.h>
// int main()
// {
//     char ch;
//     printf("enter ur character = ");
//     scanf("%c", &ch);
//     if ((int)ch >= 65 && (int)ch <= 90)

//     {
//         printf("the alphabet will be uppercase");
//     }
//     else if ((int)ch >= 97 && ch <= 122)
//     {
//         printf("the alphabet will be lowercase");
//     }
//     else
//     {
//         printf("special character");
//     }
//     return 0;
// }



#include <stdio.h>
#include <math.h>
int main (){
    // int a,b,c,d,e;
    // scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    // float avg;
    // avg = (a+b+c+d+e)/5;
    // printf("%.2f",avg);
    // return 0;


    // int P,R,T;
    // scanf("%d %d %d",&P,&R,&T);
    // float I;
    // I =(float)(P*R*T)/100;
    // printf("%.2f",I);
    // return 0; 



    int P,r,t;
    scanf("%d %d %d",&P,&r,&t);
    float CI;
     CI=P*(pow(1+r/100,t));
    printf("%.2f",CI);
    return 0;





}