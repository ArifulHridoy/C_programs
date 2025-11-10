#include<stdio.h>
int main()
{
int a,n,sum=0,v=5,i=1;
char roman[100];

printf("Enter your roman value : ");
gets(roman);
n=strlen(roman);
for(a=0; a<n; a++)
{
    sum=sum+roman[a];
}
printf("Integer value = %d",sum);
return 0;
}
