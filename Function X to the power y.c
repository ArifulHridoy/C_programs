#include<stdio.h>

void ans(double x, double y)
{
double result=1, i;

for(i=1; i<=y; i++)
    result = result*x ;

printf("\nResult = %.2lf",result);
}

int main ()
{
double x,y;
printf("Enter base : ");
scanf("%lf",&x);

printf("\nEnter power : ");
scanf("%lf",&y);

ans(x,y);
getch();
}
