#include<stdio.h>
int main()
{
    int i,T;
    printf("Total case : ");
    scanf("%d",&T);
    for(i=1; i<=T; i++)
    {
        double OpponentRun, YourRun, RemainingBall,CR,RR;
        printf("Enter OpponentRun,YourRun,RemainingBall : ");
        scanf("%lf %lf %lf",&OpponentRun,&YourRun,&RemainingBall);
        CR = (YourRun*6)/(300-RemainingBall);
        RR = ((OpponentRun+1-YourRun)*6)/RemainingBall;

        printf("Case %d : CR = %.2lf RR = %.2lf\n",i,CR,RR);
    }
    return 0;
}
