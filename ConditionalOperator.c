#include<stdio.h>
int main()
{
    int num1,num2,large;
    printf("Enter 1st number : ");
    scanf("%d",&num1);
    printf("Enter 2nd number : ");
    scanf("%d",&num2);
    large = num1<num2 ? num2 : num1 ;
    printf("Large number is %d",large);
    return 0;
}
