#include <stdio.h>
int main()
{
    float bmi,w,h;
    printf("enter the weight then the height(in meters): ");
    scanf("%f %f",&w,&h);
    bmi = w / (h * h);
    
    printf("your bmi is: %f\n",bmi);
    if (bmi<18.5){
        printf("you are underweight ");
    }
    else if (18.5<=bmi,bmi<25.0)
    {
        printf("you are normal weight ");
    }
    else if (25.0<=bmi,bmi<30.0)
    {
        printf("you are over weight ");
    }
    else
    {
        printf("you are obese ");
    }
    
    return 0;
}