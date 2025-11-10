#include<stdio.h>
int main()
{
int n,i,even=0,odd=0;
printf("The series is 1-2+3-4+...n");
printf("\nEnter the last num : ");
scanf("%d",&n);
for(i=1; i<=n; i++)
{
if(i%2==0)
even = even + i ;
if(i%2!=0)
odd = odd + i ;
}
printf("Sum = %d",odd-even);
getch();
}
