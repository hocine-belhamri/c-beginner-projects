#include <stdio.h>
#include <string.h>
int main(){
   int i,j;
   char order[5][100],temp[100];
   for(int i=0;i<5;i++){
   printf("enter the %d word: ",i+1);
   scanf("%s",order[i]);
   }
   for(i=0;i<4;i++){
    for(j=i+1;j<5;j++){
      if(strcmp(order[i],order[j])>0){
         strcpy(temp,order[i]);
         strcpy(order[i],order[j]);
         strcpy(order[j],temp);
      }
    }
   }
   printf("sorted words:");
   for(i=0;i<5;i++){
   printf(" %s\n",order[i]);
   }
}