
#include<stdio.h>
int main ()
{
int n,i,sum=0;
printf("The series is 1+3+5+........+n");
printf("\nEnter the last number of the series : ");
scanf("%d",&n);
for(i=1; i<=n; i=i+2)
{
sum=sum+i;
}
printf("1+3+5+......+%d = %d",n,sum);
getch();
}
