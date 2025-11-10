#include<stdio.h>
int main ()
{
char s[100];
int i=0,count=0;
printf("Enter your full name : ");
gets(s);
printf("\nString : %s\n",s);
while(s[i]!='\0')
{
    i++;
    count++;
}
printf("\nString length : %d",count);
getch();
}
