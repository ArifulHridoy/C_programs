#include<stdio.h>
int main()
{
    // with library function
/*int x,y,result;
printf("Enter the base : ");
scanf("%d",&x);

printf("Enter the base : ");
scanf("%d",&y);

result = pow(x,y);

printf("\nNow %d^%d = %d",x,y,result);*/

// without library function
int base,power,result=1,i;
printf("Enter the base : ");
scanf("%d",&base);

printf("Enter the base : ");
scanf("%d",&power);
for(i=1; i<=power; i++)
{
    result = result * base ;
}
printf("\nNow the value of %d^%d = %d",base,power,result);
getch();
}
