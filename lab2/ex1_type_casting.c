#include <stdio.h>
int main()
{
    int  a=1, b=4, c; 
    float  x=5.0, y; 

    y = a+b; 
    printf("y = %f\n",y);
    y=a/b;  
    printf("y = %f\n",y);
    c=a+b ;  
    printf("c = %d\n",c);
    c=a/b;  
    printf("c = %d\n",c);
    y=a/b*x;  
    printf("y = %f\n",y);
    y=a*x/b;  
    printf("y = %f\n",y);
    c=a/b*x;  
    printf("c = %d\n",c);
    c=a*x/b; 
    printf("c = %d\n",c);

    return 0;
}




