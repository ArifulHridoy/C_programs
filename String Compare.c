#include<stdio.h>
int main ()
{
char s1[1000],s2[1000];
printf("Enter string 1 : ");
gets(s1);

printf("Enter string 2 : ");
gets(s2);

int x = strcmp(s1,s2);
if(x==0)
    printf("\nString1 and String2 is equal.");
else printf("\nString1 amd String2 is not equal.");
getch();
}
