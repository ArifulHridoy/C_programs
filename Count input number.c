#include<stdio.h>
int main()
{
    int n,num[100];
    printf("How many times : ");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        int count=0;
        printf("Enter your input : ");
        for(int j=0; j<arraysize(num); j++)
        {
            scanf("%d",&num[j]);
            count++;
        }
        printf("Case %d : %d number",i,count);
    }

    return 0;
}
