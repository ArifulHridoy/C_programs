#include<stdio.h>
int main()
{
    int t,n;
    scanf("%d",&t);
    for(int i=0; i<t; i++)
    {
        scanf("%d",&n);
        if(n<7 || n==9)
        {
            printf("NO");
        }
        else
        {
            printf("YES\n");
            int c = n-3;
            if(c%3==0)
                printf("1 4 %d",n-5);
                else printf("1 2 %d",n-3);
        }
        printf("\n");
    }
}
