#include<stdio.h>
int main()
{
int i,n,sum=0;
printf("The series is 1^2 + 2^2 + 3^2 + ... + n^2");
printf("\nEnter the last number : ");
scanf("%d",&n);
for(i=1; i<=n; i++)
{
sum = sum + i*i ;
if(i==1)
printf("\n1^2 + ");
else if (i==n)
printf("%d^2",i);
else
printf("%d^2 + ",i);
}
printf(" = %d",sum);
getch();
}
