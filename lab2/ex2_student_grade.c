#include <stdio.h>
int main()
{
    float T,t,a,p;
    
    printf("enter please the test score: ,assignment score, project score: \n");
    scanf("%f %f %f",&t,&a,&p);
    T = t*0.5+a*0.3+p*0.2;
    printf("your total score is: %.2f",T);
    
    return 0;
}