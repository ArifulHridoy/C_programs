#include<stdio.h>
int main()
{
int n,a=2,sum=0;
printf("The series is 2+4+8+16+.....+n");
printf("\nEnter the last number of the series : ");
scanf("%d",&n);
while(a<=n)
{
sum = sum+a;
a = a*2 ;
}

printf("2+4+8+16+......+%d = %d",n,sum);

getch();
}
