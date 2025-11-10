#include<stdio.h>
int main()
{
int i,n,first=2,second=1,next;
printf("Enter the amount of element : ");
scanf("%d",&n);
printf("\nLucas series is :   %d     %d",first,second);
for(i=3; i<=n; i++)
{
next = first + second ;
first = second ;
second = next ;
printf("\t%d",next);
}
printf("\n");
return 0;
}
