#include<stdio.h>
int main()
{
typedef int x;
typedef char y;

x x1,x2;
y ch1, ch2;
y name[] = {"Ariful Islam"};

x1 = 10;
x2 = 20;
ch1 = 'a';
ch2 = 'b';

printf("Value of x1 & x2 = %d, %d",x1,x2);
printf("\nValue of ch1 & ch2 = %c, %c",ch1,ch2);
printf("\nValue of name = %s",name);

getch();
}
