//exercise 2:
#include <stdio.h>
int main()
{
    const float pi=3.14159;
    float r,C,A;
    
    printf("enter please the radius: ");
    scanf("%f",&r);
    C = 2*r*pi;
    A = r*r*pi;

    printf("the circumference of the circle is: %f\n"
    "the area of the circle is: %f\n", C ,A );

    return 0;

}
