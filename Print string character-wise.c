#include<stdio.h>
int main ()
{
char s[100],i=0;
printf("Enter your full name : ");
gets(s);

while(s[i]!='\0')
{
    printf("\ns[%d] = %c",i,s[i]);
    i++;
}

getch();
}
