#include<stdio.h>
int a[35];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int num,count=0;
        scanf("%d",&num);
        if(num!=1)
        {
            if(num%6==0)
            {
                num=num/6;
                count++;
            }
            else if(num%3==0)
            {
                num=num*2;
                count++;
            }
            else
            {
                count=-1;
                break;
            }
        }
            printf("%d\n",count);
    }
    return 0;
}
