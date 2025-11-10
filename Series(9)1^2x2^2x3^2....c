#include<stdio.h>
int main ()
{
int n,i,sum=1;
printf("The series is 1^2 X 2^2 X 3^2 X .... n^2");
printf("\nEnter the last number : ");
scanf("%d",&n);
for(i=1; i<=n; i++)
{
sum = sum * i*i ;
if(i==1)
printf("\n1^2 X ");
else if(i==n)
printf("%d^2",i);
else
printf("%d^2 X ",i);
}
printf(" = %d",sum);
getch ();
}
