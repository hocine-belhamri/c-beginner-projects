#include <stdio.h>
int main()
{
    float I,v,r1,r2,r3,Req;
    printf("enter please the supply voltage: (in volts) ");
    scanf("%f",&v);
    printf("enter please the values of resistances: R1 , R2 ,R3 (in ohms) ");
    scanf("%f %f %f",&r1,&r2,&r3);
    Req=r1+r2+r3;
    printf("The equivalent resistance in a series circuit is: %f ohms\n",Req);
    I = v/Req;
    printf("The current flowing through the series circuit is: %f A\n",I);
    Req = 1/(1/r1+1/r2+1/r3);
    printf("The equivalent resistance in a parallel circuit is: %f ohms\n",Req);
    I = v/Req;
    printf("The current flowing through the parallel circuit is: %f A\n",I);

    return 0;

}