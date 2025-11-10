#include<stdio.h>

void sum(int a,int b,int c)
{
printf("The sum is : %d\n",a+b+c);
}

void sub(int a,int b)
{
printf("The subtraction is : %d\n",a-b);
}

int main()
{
sum(10,20,30);
sum(100,300,500);
sub(20,10);
sub(999,777);

getch();
}
