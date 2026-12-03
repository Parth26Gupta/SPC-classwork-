#include <stdio.h>
int main()
{
    int units;
    float bill;
    printf("enter the units ");
    scanf("%d", &units);
    if (units < 50)
    {
        bill = 0;
    }
    else if (units < 100)
    {
        bill = units* 5;
    }else if (units<200){
        bill = units*7;
        bill=bill+(bill*18/100);
    }else {
        bill=units*9;
        bill=bill+(bill*20/100);

    }
    printf("totalbill=%0.3f",bill);
    return 0;

}

// done by sir -->

// #include <stdio.h>

// int main()
// {
//     int units;
//     float bill;

//     printf("Enter the units: ");
//     scanf("%d", &units);

//     if (units < 50)
//     {
//         bill = 0;
//     }
//     else if (units < 100)
//     {
//         bill = units*5;
//     }
//     else if (units<200)
//     {
//         bill = units * 7;
//         bill = bill + (bill * 18 / 100);
//     }
//     else
//     {
//         bill = units * 9;
//         bill = bill + (bill * 20 / 100);
//     }

//     printf("TOTAL BILL: %0.3f", bill);

//     return 0;
// }