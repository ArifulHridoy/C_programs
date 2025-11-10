#include<stdio.h>
int main ()
{
int i,n,sum=1;
printf("The series is : 1 X 2 X 3 X .... n");
printf("\nEnter the last number : ");
scanf("%d",&n);
for(i=1; i<=n; i++)
{
sum = sum * i ;
if(i==1)
printf("\n1 X ");
else if (i==n)
printf("%d",i);
else
printf(" %d X ",i);
}
printf(" = %d",sum);
getch();
}
