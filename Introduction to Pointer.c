#include<stdio.h>
int main ()
{
int x=5;
int *p ;
p=&x;

printf("Value of x = %d\n",x);
printf("Adress of x = %u\n",&x);
printf("Value of p = %d\n",p);
printf("Content of p = %d\n",*p);
printf("Adress of p = %d",&p);

getch ();
}
