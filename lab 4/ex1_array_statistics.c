#include <stdio.h>
int main()
{
    int positive=0,negative=0,number=1,n,pmax=0,pmin=0,i;
    double sum=0,avg,max_r,min_r;
    printf("enter the number of the real numbers: ");
    scanf("%d",&n);
    
    double r[n];

    for (i = 0 ; i<n ; i++ )
    {
    printf("enter the %d number: ",number);
    scanf("%lf",&r[i]);
    number++;
    }
    max_r=r[0];
    min_r=r[0];

    for (i = 0 ; i<n ; i++ )
        {
    sum= sum+r[i];
   if (r[i]>max_r) {
    max_r=r[i];
    pmax = i;    
    }
   if (r[i]<min_r){
    min_r=r[i];
    pmin=i;
   }
   if (r[i]>0)
   {
    positive=positive+1;
   }
   else{
    negative=negative+1;
   }
   
   }
    avg=sum/n;
    printf("the maximum value is: %f and its position is: %d\n",max_r,pmax+1);
    printf("the minimum value is: %fand its position is: %d\n",min_r,pmin+1);
    printf("number of positive numbers is: %d\n",positive);
    printf("number of negative numbers is: %d\n",negative);
    printf("the summation is: %.2lf\n",sum);
    printf("the average is: %.2lf",avg);
    return 0;
}