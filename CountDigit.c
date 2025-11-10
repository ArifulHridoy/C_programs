#include<stdio.h>
int main()
{
int num,n,count=0;
printf("Input any number : ");
scanf("%d",&num);

n = num ;

while(n!=0)
{
n = n/10;
count++;
}
if(count>1)
printf("%d has %d digits.",num,count);
else
printf("%d has only one digit.",num);
return 0;
}
