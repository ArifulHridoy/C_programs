#include<stdio.h>
int main ()
{
char s1[1000],s2[1000];
int i=0,j=0,count=0;

printf("Enter string 1 : ");
gets(s1);

printf("Enter string 2 : ");
gets(s2);

while(s1[i]!='\0')
{
    i++;
    count++;
}
while(s2[j]!='\0')
{
    s1[count+j] = s2[j];
    j++;
}
printf("\nString : %s",s1);
getch();
}
