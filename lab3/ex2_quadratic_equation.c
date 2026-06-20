#include <stdio.h>
#include <math.h>

int main()
{
    float delta,r1,r2,a,b,c;
    printf("enter the coefficient of the quadratic equation: ");
    scanf("%f %f %f",&a,&b,&c);
    delta = b*b-4*a*c;
    if (delta>0){
    r1 = (-b-sqrt(delta))/(2*a);
    r2 = (-b+sqrt(delta))/(2*a);
    printf("the roots of your equation are: %f , %f", r1 ,r2);
    }
    else if (delta=0)
    {
    r1 = (-b-sqrt(delta))/(2*a);
    printf("the roots of your equation are: %f ",r1);
    }
    else{ 
    
        printf("there is no root in the real set");
    }
    return 0;
}