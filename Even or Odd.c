#include<stdio.h>
int main()
{
    int t,n,i;
    printf("Enter a number : ");
    scanf("%d",&t);
    for(i=1; i<=t; i++)
    {
        printf("Enter a num : ");
        scanf("%d",&n);
        if(n%2==0)
        {
            printf("Even.\n");
        }
        else
        {
            printf("Odd.\n");
        }
    }
    return 0;
}
