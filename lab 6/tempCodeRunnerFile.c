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