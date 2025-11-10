#include<stdio.h>
int main()
{
int x;
float num1,num2;
printf("Welcome to BasicCalculator.") ;
printf("\n1.Plus operation");
printf("\n2.Minus operation");
printf("\n3.Multiply operation");
printf("\n4.Devide operation");
printf("\nEnter your choice : ");
scanf("%d",&x);
switch(x)
{
case 1:
{
printf("Now you are on Plus Mode.");
printf("\nEnter your 1st digit : ");
scanf("%f",&num1);
printf("Enter your 2nd digit : ");
scanf("%f",&num2);
printf("The result is %f",num1+num2);
break;
}
case 2:
{
printf("Now you are on Minus Mode.");
printf("\nEnter your 1st digit : ");
scanf("%f",&num1);
printf("Enter your 2nd digit : ");
scanf("%f",&num2);
printf("The result is %f",num1-num2);
break;
}
case 3:
{
printf("Now you are on Multiply Mode.");
printf("\nEnter your 1st digit : ");
scanf("%f",&num1);
printf("Enter your 2nd digit : ");
scanf("%f",&num2);
printf("The result is %f",num1*num2);
break;
}
case 4:
{
printf("Now you are on Devide Mode.");
printf("\nEnter your 1st digit : ");
scanf("%f",&num1);
printf("Enter your 2nd digit : ");
scanf("%f",&num2);
printf("The result is %f",num1/num2);
break;
}
default:
printf("Invalid choice.");
}
getch();
}
