#include<stdio.h>
int main()
{
    int num,temp,result=0;
    printf("Enter any number : ");
    scanf("%d",&num);
    result = checkStrong(num);
    if(result) printf("Strong Number.");
    else printf("Not a strong number.");
}
int checkStrong(int n)
{
    int temp=n;
    int sum = 0;
    while(n!=0)
    {
        int last = n%10;
        sum=sum+fact(last);
        n=n/10;
    }
    printf("Sum = %d\n",sum);
    if(sum==temp) return 1;
    else return 0;
}
int fact(int x)
{
    int i;
    int factorial=1;
    for(i=1; i<=x; i++)
    {
        factorial = factorial * i;
    }
    return factorial;
}
