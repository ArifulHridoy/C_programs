#include<stdio.h>
int main ()
{
int i=0,j,len=0;
char s1[1000],s2[1000];

printf("Enter string 1 : ");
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

printf("\nString reverse : %s",s2);
getch();
}
