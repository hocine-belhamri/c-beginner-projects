#include <stdio.h>
int main()
{
  int i,d;
  float dot_p=0;
  printf("enter the dimension of your two vectors: ");
  scanf("%d",&d);
  float sub[d],v1[d],v2[d];
  for ( i = 0; i < d; i++)
  {
    printf("enter the %d compnent of vector1: ",i+1);
    scanf("%f",&v1[i]);
    printf("enter the %d compnent of vector2: ",i+1);
    scanf("%f",&v2[i]);
  }
  for ( i = 0; i < d; i++)
  {
   sub[i]=v1[i]-v1[i];
   dot_p=dot_p+v1[i]*v2[i];
  }
  return 0;
}