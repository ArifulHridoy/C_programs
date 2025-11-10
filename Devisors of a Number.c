#include<stdio.h>
int main()
{
    int x,i,j,n;
    printf("How many numbers : ");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        printf("Enter your number : ");
        scanf("%d",&x);
        printf("Case %d : ",i);

        for(j=1; j<=x; j++)
        {
            if(x%j==0)
            {
                printf("%d ",j);
            }
        }
        printf("\n");
    }
    return 0;
}
