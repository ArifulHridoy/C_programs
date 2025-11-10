#include<stdio.h>
int main ()
{
int n ;
float i, sum=0;
printf("The series is : 1 + 1/2 + 1/3 + .... + 1/n\n");
printf("Enter the last number : ");
scanf("%d",&n);
for(i=1; i<=n; i++)
{
sum = sum + (1/i) ;

if(i==1)
printf("\n1 + ");

else if(i==n)
printf("1/%.1f",i);

else
printf("1/%.1f + ",i);
}

printf(" = %.3f",sum);
getch ();
}
