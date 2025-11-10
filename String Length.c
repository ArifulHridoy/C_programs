#include<stdio.h>
int main ()
{
char s[100];
int length;

printf("Enter your full name : ");
gets(s);

length = strlen(s);
printf("\nLength of string = %d",length);

getch();
}
