#include <stdio.h>
#include <math.h>
int main()
{
    int i,deg;
    
    printf("enter the degree of the polynomail: ");
    scanf("%d",&deg);

    float xi,x,coeff[deg];
     for (i=0;i<=deg;i++) {
    printf("enter the coefficient a%d: ",i);
    scanf("%f",&coeff[i]);
    }
    printf("enter x: ");
    scanf("%f",&x);
    float f=coeff[0];
    for (i=1;i<=deg;i++) {
    xi=pow(x,i);    
    f=f+xi*coeff[i];
    }
    printf("the value of f(%f) is: %f",x,f);

    return 0;

}