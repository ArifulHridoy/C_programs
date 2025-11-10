#include<stdio.h>
int factorial(int x)
{
    int fact = 1;
    for(int i=1; i<=x; i++)
    {
        fact = fact * i ;
    }
    return fact ;
}
int strongnumber(int a)
{
    int sum=0;
    int temp=a;
    while(a!=0)
    {
        int rem = temp % 10;
        sum = sum + factorial(rem);
        temp = temp/10;
    }
if(a==sum)
    printf("Strong number.");
else printf("Not");
}
int main()
{
    int num;
    printf("Enter any number : ");
    scanf("%d",&num);
    strongnumber(num);
}
