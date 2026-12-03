//  bill less then 500 no gst
// 500 - 700 12 gst  5 gst discount
// 700 - 1000 14 gst 5 gst discount
// 1000 se jyada h 18 gst  5 discount
//  question

#include <stdio.h>
int main()
{
    float units, discount, totalbill, dis, bill, gst, amount;
    printf("enter the bill ");
    scanf("%f", &bill);
    if (bill < 500)
    {
        gst = 0;
    }
    else if (bill >=500 && bill < 700)
    {
        gst = bill*12/100;
    }
    else if (bill >=700 && bill < 1000)
    {
        gst = bill*14/100;
    }
    else
    {
        gst = bill*18/100;
    }
    amount = bill+gst;
    dis =amount * 5 / 100;
    totalbill = amount - dis;
    printf("total bill is=%.3f", totalbill);
  
}







// #include<stdio.h>
// int main()
// {
//     //calculate amount
    
//     float bill,amount,totalbill,gst,dis;
    
//     printf("enter the bill=");
//     scanf("%f",&bill);
    
//     if(bill<500)
//     {
//         gst=bill*0/100;
//     }
    
//        else if(bill>=500 && bill<700)
//        {
//           gst=bill*12/100;
//        }
       
//            else if(bill>=700 && bill<1000)
//            {
//                gst=bill*15/100;
//            }
           
//               else
//               {
//                   gst=bill*18/100;
//               }
              
              
    
//     amount=bill+gst;
//     dis=amount*5/100;
//     totalbill=amount-dis;
    
//     printf("total bill is %.3f",totalbill);
// }