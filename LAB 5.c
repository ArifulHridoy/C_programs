#include<stdio.h>
#include<stdlib.h>

int function(int a, int b)
{
int i = 0;
int sum = 0;

for(;i<b;i++)
{
sum = sum*10 + a;
printf("%d, ", sum);
}
}

int main()
{
int x,y;
printf("Enter num: ");
scanf("%d", &x);
printf("Enter sequence: ");
scanf("%d", &y);
function(x,y);
return 0;
}

