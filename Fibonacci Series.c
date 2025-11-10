#include<stdio.h>
int main ()
{
int n,first=0,second=1,count=0,fibo;
printf("Enter the amount of the series : ");
scanf("%d",&n);
printf("\nFibonacci series is :   ");
while(count<n)
{
if(count<=1)
fibo = count ;
else
{
fibo = first + second ;
first = second ;
second = fibo ;
}
count ++ ;
printf("%d \t ",fibo);
}
getch();
}
