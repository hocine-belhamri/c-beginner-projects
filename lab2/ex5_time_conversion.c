#include <stdio.h>
int main()
{
    int s,h,m,ss;
    printf("enter the time in seconds: ");
    scanf("%d",&s);
    h = s/3600;
    m = (s%3600)/60;
    ss= (s%3600)%60;
    printf("the time is:  %d hours %d minutes %d seconds", h,m,ss);

    return 0;
    
}