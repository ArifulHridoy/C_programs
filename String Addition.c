#include<stdio.h>
int main ()
{
char s1[100],s2[100];

printf("Enter String1 : ");
gets(s1);

printf("\nEnter String2 : ");
gets(s2);

strcat(s1,s2);
printf("\nString : %s",s1);

getch();
}
