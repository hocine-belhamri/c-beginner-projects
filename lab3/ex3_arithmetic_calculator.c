#include <stdio.h>
#include <math.h>
int main()
{
   
    float R,n1,n2;
    int o;
    char con;
    do{
    printf("enter the first number than the second number: ");
    scanf("%f %f",&n1,&n2);
    printf("choose your operation by typing the number\n");
    printf("1. Addition");
    printf("2. Subtraction" );
    printf("3.Multiplication");  
    printf("4. Division"); 
    printf("5. Quit\n");
    scanf("%d",&o);
    if (o==1){
    R = n1 + n2;    
    printf("the result is: %f",R);
    }
    else if (o==2)
    {
        R = n1 - n2;    
    printf("the result is: %f",R);
    }
    else if (o==3)
    {
        R = n1 * n2;    
    printf("the result is: %f\n",R);
    }
    else if (o == 4 )
    {
        R = n1 /n2;    
    printf("the result is: %f",R);
    }
    else if (o==5)
    {
        printf("see you next time");
    }
    else 
    {
        printf("oops you didnt enter a valid number.");
    }
    printf("continue? (y)");
    scanf(" %c",&con);
        
    }while ( con =='y' );
    if ( con != 'u'){
        printf("see you next time");
    }
    return 0;

}