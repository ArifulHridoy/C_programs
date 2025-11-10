#include<stdio.h>
int main ()
{
char s[1000],ch;
int i,capital,small,digit;

printf("Enter string 1 : ");
gets(s);

i=capital=small=digit=0;
while((ch=s[i])!='\0')
{
if(ch>='a' && ch<='z')
small++;

else if(ch>='A'&&ch<='Z')
capital++;

else if(ch>='0' && ch<='9')
digit++;

i++;
}

printf("\nNumber of capital letters in the string : %d",capital);
printf("\n\nNumber of small letter in the string : %d",small);
printf("\n\nNumber of digits in the string : %d",digit);

getch();
}

