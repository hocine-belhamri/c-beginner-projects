//distance between two points

#include <stdio.h>
#include <math.h>
int main()
{
    float d,x1,x2,y1,y2;
    printf("enter the coordinate of the first point: ");
    scanf("%f %f",&x1,&y1);
    printf("enter the coordinate of the second point ");
    scanf("%f %f",&x2,&y2);

    d = sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    printf("the distance between the two points is: %f",d);
    return 0;
}