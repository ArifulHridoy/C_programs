#include<stdio.h>
int main ()
{
char s[1000];
printf("Enter string 1 : ");
gets(s);

strupr(s);
printf("\nString Upper = %s",s);

strlwr(s);
printf("\nString Lower = %s",s);

getch();
}
