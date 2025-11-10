#include<stdio.h>
int main()
{
    int t,n,i,j;
    scanf("%d",&t);
    for(i=1; i<=t; i++)
    {
        int p=1;
        scanf("%d",&n);
        for(j=1; j<=n; j++)
        {
           printf("%d",p);
           p=p+2;
           if(j==n) break;
           else printf(" ");
        }
    }
}
