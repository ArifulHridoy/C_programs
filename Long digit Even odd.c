#include<stdio.h>
int main()
{
char num[999];
int n,i;

printf("Enter your number : ");
scanf("%s",&num);

n=strlen(num);

if(num[n]%2==0)

    {
    printf("Even.");
    }

    else
    {
        printf("Odd");
    }

return 0;
}
