#include <stdio.h>
int main() {
    int t,i,a,b;
    scanf("%d",&t);
    for(i=1; i<=t; i++)
    {
        int x,k;
        scanf("%d %d",&x,&k);
        int temp=x;
        while(sum1(temp)%k!=0)
            temp++;
        printf("%d\n",temp);
    }
 return 0;
}
int sum1(int x)
{
    int sum=0;
    while(x!=0)
{
    int rem=x%10;
    sum=sum+rem;
    x=x/10;
}
return sum;
}
