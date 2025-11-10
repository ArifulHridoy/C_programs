#include<stdio.h>
int main ()
{
char s1[1000];
printf("Enter string 1 : ");
gets(s1);

strrev(s1);

printf("\nString1 reverse : %s",s1);
getch();
}
