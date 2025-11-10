#include<stdio.h>
int main()
{
int n1,n2,a=1,b=2,sum=0;
printf("The series is 1x2 + 2x3 + 3x4 + ...... + n1xn2\n");
printf("Enter n1, n2 : ");
scanf("%d %d",&n1,&n2);
printf("1x2 + 2x3 + 3x4 + ..... + %dx%d",n1,n2);
while(a<=n1 && b<=n2)
{
sum = sum + a*b ;
a = a+1 ;
b = b+1 ;
}
printf(" = %d",sum);
getch();
}
