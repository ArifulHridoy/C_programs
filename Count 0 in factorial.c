#include<stdio.h>
int main ()
{
    int T,n;
    printf("Test times : ");
    scanf("%d",&T);

    for (int i=1; i<=T; i++)
    {
        int count=0,mod;
        long long int sum=1;
        printf("Enter any integer : ");
        scanf("%d",&n);

        for(int j=1; j<=n; j++)
         {
           sum = sum * j ;
         }
         while(sum>0)
         {
             mod=sum%10;
            if(mod==0)
                count++;
            else break ;
            sum = sum/10 ;
         }
         printf("Case %d : 0 in %d! = %d\n",i,n,count);

    }
    return 0;
}
