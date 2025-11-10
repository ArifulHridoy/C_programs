#include<stdio.h>
int main()
{
float i,n,sum=0;
printf("Enter n = : ");
scanf("%f",&n);
printf("The series is : ");
for(i=1.5; i<=n; i++)
{
sum = sum + i ;
printf("%.2f + ",i);
}
printf("\nSum = %.2f",sum);

getch();
}
