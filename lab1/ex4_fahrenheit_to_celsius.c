#include <stdio.h>
int main()
{
    float c,f;
    printf("enter the temperature in Fahrenheit: ");
    scanf("%f",&f);
    c = 5/9.0*(f-32);
    printf("the temperature in celsius is: %f",c);
    return 0;
    
}