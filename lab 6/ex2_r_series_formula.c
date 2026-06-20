#include <stdio.h>
#include <math.h>

float calcR(int a,float r),x,factorial(int num,int p),power(int x,int y);
int main() {
    int n,fac;

    printf("Enter the number n: ");
    scanf("%d", &n);
    printf("enter x: ");
    scanf("%f", &x);
    printf("%f",calcR(n,1));
    return 0;
}
float factorial(int num,int p)
{
    for(int i=1;i<=p;i++)
    num=num*i;
    return num;
        
}
float power(int x,int y){
    pow(x,y);
    return pow(x,y);
}
float calcR(int a,float r){
    for (int i = 0; i <= a; i++)
    {   
        r=pow(-1,i)*(factorial(1,i)/power(x,i))+r;
    }
    return r;
}