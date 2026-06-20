#include <stdio.h>
#include <math.h>
void variance(float D[],int n);
float mean(float C[],int n);
void maximum(float B[],int n);
void descending(float A[],int n);
int main(){
    int i,n,t;
   printf("enter the size of the array: ");
   scanf("%d",&n);
   float num[n];
   for(i=0;i<n;i++){
    printf("enter the the element %d: ",i+1);
    scanf("%f",&num[i]);}
    printf("choose an operation by entering the number: \n");
    printf("1_Sorts the array in descending order\n");
    printf("2_Computes the Maximum\n");
    printf("3_Computes the Average (Mean) value\n");
    printf("4_Computes the Variance value\n");
    printf("5_quit\n");
    scanf("%d",&t);
    if(t==1){
     descending(num,n);
    }
    else if(t==2){
        maximum(num,n);
    }
    else if(t==3){
       printf("%f",mean(num,n));
    }
    else if(t==4){
        variance(num,n);
    }
    else if(t==5){
        printf("thank you");
    }
    else {
        printf("the value entered is invalid");
    }
}
void descending(float A[],int n){
    int i;
    float temp;
    for( i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(A[i]>A[j]){
                temp=A[i];
                A[i]=A[j];
                A[j]=temp;
            
            }
        }
    }
    printf("the sorted: ");
     for (int i = 0; i < n; i++) {
        printf("%.2f ", A[i]);
    }
    printf("\n");
}
void maximum(float B[],int n){
    float max=B[0];
    for(int i=1;i<n;i++){
            if(B[i]>max){
                max=B[i];
            }
    }
    printf("the max value is: %f",max);
}
float mean(float C[],int n){
    float avg=0;
    for(int i=0;i<n;i++){
    avg+=C[i];
    }
    avg/=n;
   return avg;
}
void variance(float D[],int n){
    float sum=0,var=0;
    int i;
    for(i=0;i<n;i++){
    sum+=pow(mean(D,n)-D[i],2);
    
    }
    var=sum/n;
    printf("%f",var);
}