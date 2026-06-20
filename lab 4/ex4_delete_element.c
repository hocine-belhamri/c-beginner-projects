#include <stdio.h>
int main()
{
    int r,i,n;

    printf("enter number of elements of the array: ");
    scanf("%d",&n);
    float a[n];
    for (i=0;i<n;i++){
        printf("enter element %d: ",i);
        scanf("%f",&a[i]);

    }
    printf("enter the position you want to remove: ");
    scanf("%d",&r);
    if (r>=0 && r<n)
    {

    for (i=r;i<n-1;i++){
        a[i]=a[i+1];
    }    
    n--;
    for (i=0;i<n;i++){
        printf("a[%d]=%f\n",i,a[i]);
    }
}
else{
    printf("error :unavalide position)");
}
    return 0;
    
}