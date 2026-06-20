#include <stdio.h>
int main()
{
    int e,j,i,n;
    float sl,sm,temp;
    printf("enter the size of your array: ");
    scanf("%d",&n);
    float d[n],a[n];
    for (i=0;i<n;i++){
        printf("enter element %d: ",i);
        scanf("%f",&a[i]);
        d[i]=a[i];
    }
    for (i=0;i<n-1;i++){
        for(j=0;j<n-1;j++){
        if(a[j]>a[j+1]){
           temp=a[j];
           a[j]=a[j+1];
           a[j+1]=temp;

        }
    }}
    for (i=0;i<n-1;i++){
        for(e=0;e<n-1;e++){
        if(d[e]<d[e+1]){
           temp=d[e];
           d[e]=d[e+1];
           d[e+1]=temp;

        }
    }}
        printf("sorted ascending array: ");
        for (j=0;j<n;j++){
            printf("%f\n",a[j]);
            
        }
        printf("sorted descending array: ");
        for (e=0;e<n;e++){
            printf("%f\n",d[e]);
        }
        sm=a[1];
        printf("the second smallest number is: %f\n",sm);
        sl=d[1];
        printf("the second largest number is: %f",sl);

        
    return 0;
}
