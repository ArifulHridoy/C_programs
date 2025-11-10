#include<stdio.h>
int main ()
{
char s1[100],s2[100];

printf("Enter String1 : ");
gets(s1);

printf("\nString1 : %s\n",s1);

strcpy(s2,s1);
printf("\nString2 : %s",s2);
getch();

}
