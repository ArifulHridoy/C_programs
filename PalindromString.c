#include<stdio.h>
int main ()
{
int i=0,j,len=0;
char s1[1000],s2[1000];

printf("Enter a string : ");
gets(s1);

while(s1[i]!='\0')
{
    i++;
    len++;
}

for(j=0, i=len-1; i>=0 ; j++, i--)
{
    s2[j] = s1[i];
}
int d= strcmp(s1,s2);


printf("\nString reverse : %s\n",s2);

if(d==0)
printf("\nString is a palindrom.\n\n");

else printf("\nNot a palindrom string.");

getch();
}
