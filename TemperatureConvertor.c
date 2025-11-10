#include<stdio.h>
int main()
{
    int x;
    float temp,conTemp;
    printf("Welcome to TemperatureConvertor menu.");
    printf("\n1. Celsius to Fahrenheit");
    printf("\n2. Fahrenheit to Celsius");
    printf("\nEnter your choice : ");
    scanf("%d",&x);
    switch(x)
    {
  case 1 :
    {
     printf("Enter Celsius temperature : ");
     scanf("%f",&temp);
     conTemp = (1.8*temp)+32 ;
     printf("The temperature in Fahrenheit is %f.",conTemp);
     break;
    }
  case 2:
    {
     printf("Enter Fahrenheit temperature : ");
     scanf("%f",&temp);
     conTemp =(temp-32)/1.8 ;
     printf("The temperature in Celsius is %f.",conTemp);
     break;
    }
  default:
    printf("Not a correct option.");
}
return 0;
}
