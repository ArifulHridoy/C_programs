#include<stdio.h>
int main()
{
    int BasePrice=10,age,dis;
    printf("Enter age : ");
    scanf("%d",&age);

    if(age<12)
    {
     dis=10*50/100;
    printf("Ticket price = %d$",BasePrice-dis);
    }
    else if(age>=65)
    {
    dis=10*30/100;
    printf("Ticket price = %d$",BasePrice-dis);
    }
    else printf("Ticket price = %d$",BasePrice);
    return 0;
}
