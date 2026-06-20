//exercise 3:
#include <stdio.h>
int main()
{
    float v,I,R;

    printf("enter please the current: \n"
    " than enter please the resistance: ");
    scanf("%f %f",&I,&R);
    v= I*R;
    printf("the voltage is: %f",v);
    return 0;
}
