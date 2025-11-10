#include<stdio.h>

int doSum(int n)
{
    int result=0,r;
    while(n>0)
    {
        r=n%10;
        result=result+(r*r*r*r);
        n=n/10;
    }
    return result;
}

int main()
{
    int n,sum=0,temp;
    printf("Enter the number=");
    scanf("%d",&n);
    temp=n;

    sum=doSum(n);
    if(temp==sum)
        printf("This is an Armstrong number ");
    else
        printf("Not an Armstrong number");
    return 0;
}
