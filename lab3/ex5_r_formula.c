#include <stdio.h>
#include <math.h>
int main()
{
    float r,R=0,x;
    int i,n;

    printf("enter n the power number: ");
    scanf("%d",&n);
    printf("enter x the real number: ");
    scanf("%f",&x);
    while (x==0){
        printf("x is not equal to 0\n");
        printf("enter the value of x: ");
        scanf("%f",&x);
    }
    for(i=1;i<=n;i++){
        if (i%2==1){
            r=-(pow(i+3,2))/((i+1)*x);
        }
        else{
            r=(pow(i+3,2))/((i+1)*x);
        }
        R+=r;
    }
    printf("R=%f",R);
    
    return 0;
}