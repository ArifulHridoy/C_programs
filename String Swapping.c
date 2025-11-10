#include<stdio.h>
int main ()
{
char s1[1000],s2[1000],temp[1000];
printf("Enter string 1 : ");
gets(s1);

printf("Enter string 2 : ");
gets(s2);

strcpy(temp,s1);
strcpy(s1,s2);
strcpy(s2,temp);

printf("\nString 1 = %s\n",s1);
printf("String 2 = %s\n",s2);

getch();
}
