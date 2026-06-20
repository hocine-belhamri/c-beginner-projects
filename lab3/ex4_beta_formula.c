#include <stdio.h>
#include <math.h>
int main ()
{
   int i,n;
   double x,beta=0;
    printf("enter n the power number: ");
    scanf("%d",&n);
    printf("enter x the real variable: ");
    scanf("%lf",&x);
    for(i=1;i<=n;i++){
        if (i%2==1){
            beta += pow(x,i);
        }
        else{
            beta += -pow(x,i);
        }
    }
    printf("the value of beta is : %lf",beta);
    
    return 0;
}