#include<stdio.h>
int main()
{
    int C,n,s;
    printf("Case times : ");
    scanf("%d",&C);
    for(int i=1; i<=C; i++)
    {
        printf("Enter any integer : ");
        scanf("%d",&n);
        s = sqrt(n);
        if(s*s==n)
            printf("Yes.\n");
        else printf("No.\n");
    }
    return 0;
}
