#include <stdio.h>
int main()
{
   float sum=0,t[3][3],max=0,avg=0,min;
   int i,j;
   for(i=0;i<3;i++){
      printf("enter the three temperatures of day %d: ",i+1);
      for(j=0;j<3;j++){
         scanf("%f",&t[i][j]);
         if(t[i][j]>max){
         max=t[i][j];
         }
         
         
      }
   }
   min=max;
   for(i=0;i<3;i++){
      for(j=0;j<3;j++){
       if (t[i][j]<min){
         min=t[i][j];
       }
         sum=sum+t[i][j];
      }
   }   
   avg=sum/9;
   printf("maximum temperature is: %.2f\n",max);
   printf("minimum temperature is: %.2f\n",min);
   printf("average temperature is: %.2f",avg);   
   
   return 0;
}