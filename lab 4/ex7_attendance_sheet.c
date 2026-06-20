#include <stdio.h>
int main()
{
    int lowest_att,i,j,k,N,M;

    printf("enter the number of students: ");
    scanf("%d",&N);
    printf("enter the number of weeks: ");
    scanf("%d",&M);

    float att[N][M],stu_abs[N],week_att[M];

    for (i = 0; i < M; i++) {week_att[i] = 0;}
    for (j = 0; j < N; j++) {stu_abs[j] = 0;}
    printf("if student is present enter 1 if not enter 0\n");
    for(i=0;i<M;i++){
        printf("enter the abscense of week %d \n",i+1);
        for(j=0;j<N;j++){
             printf("for student %d\n",j+1);
             scanf("%f",&att[i][j]);
            if(att[i][j]==1){
                week_att[i]=week_att[i]+1;
            }
            else if (att[i][j]==0)
            {
                stu_abs[j]=stu_abs[j]+1;
            }
            else{printf("invalid number");}
            
        }

        printf("the total number of present students in week %d is: %f\n",i+1,week_att[i]);

    }
    for (j=0;j<N;j++){
        if(stu_abs[j]>=3){
            printf("the student %d has high rate of abscenses\n",j+1);
        }
        else if (stu_abs[j]==0)
        {
            printf("the student %d attended all the sessions\n",j+1);
        }
        

    }
    lowest_att=0;
    for (i=1;i<M;i++){
        if (week_att[i]<week_att[lowest_att])
        {
            lowest_att=i;
        }
        
    }
    
    printf(" the week with the lowest total attendance is: %d",lowest_att+1);
    return 0;
}