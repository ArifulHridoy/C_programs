#include<stdio.h>
int main()
{
    int n,sum;
    printf("How many numbers : ");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        int x,y,num;
        printf("Enter your number : ");
        scanf("%d",&num);
        x=num/10000;
        y=num%10;
        sum=x+y;
        printf("For case %d sum = %d\n",i,sum);
    }
    return 0;
}
