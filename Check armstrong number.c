#include<stdio.h>
#include<math.h>
int checkArmstrong(int);
int size(int);
int power(int,int);
int main()
{
    int num;
    printf("Any number : ");
    scanf("%d",&num);
    if(checkArmstrong(num))
        printf("This is an Armstrong.");
    else
        printf("Not an Armstrong Number");
}
int checkArmstrong(int n)
{
    int temp=n, sum=0;
    int length=size(n);
    while(n!=0)
    {
        int rem=n%10;
        sum=sum+power(rem,length);
        n=n/10;
    }
    if(temp==sum) return 1;
    else return 0;
}
int size(int n)
{
    int count=0;
    while(n!=0)
    {
        n=n/10;
        count++;
    }
    return count;
}
int power(int base, int pow)
{
    int result=1,i;
    for(i=1; i<=pow; i++)
    {
        result=result*base;
    }
    return result;
}
