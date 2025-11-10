#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=1; i<=t; i++)
    {
        int b,x,y,k;
        scanf("%d %d %d",&x,&y,&k);
        if(x>=y)
            printf("%d\n",x);
        else
        {
            if(y-x<=k)
                printf("%d\n",y);
            else printf("%d\n",y+y-(x+k));
        }
    }

}
