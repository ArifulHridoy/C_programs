#include<stdio.h>

struct adress
{
   char phone[15];
   char city[20];
   int pin;
};

struct emp
{
    char name[25];
    struct adress a;
};
int main ()
{
    struct emp e = {"Ariful","01611792674","Gazipur",1234};
    printf("Name : %s\nPhone : %s\nCity : %s\nPin : %d",e.name,e.a.phone,e.a.city,e.a.pin);

    return 0;
}
