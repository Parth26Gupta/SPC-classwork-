#include <stdio.h>
int main()
{
    float height, weight, BMI;

    printf("enter your weight in kilogram =");
    scanf("%f", &weight);
    printf("enter ur height in metres =");
    scanf("%f", &height);
    (BMI = weight / (height * height));
    printf("the BMI is %.3f\n", BMI);

    if (height == 0)
    {
        printf("the height will not exist");
    }
    if (16.5 <= BMI && BMI <= 20)
    {
        printf("the person is underweight");
    }
    else if (20 <= BMI && BMI <= 25)
    {
        printf("the person is having normal BMI");
    }
    else if (25 <= BMI && BMI <= 30)
    {
        printf("the person is having over weight ");
    }
    else
    {
        printf("the person is obese");
    }

    return 0;
}
