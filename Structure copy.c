#include<stdio.h>
struct employee
{
    char name[20];
    float salary;
    int age;
};
int main()
{
    struct employee e1={"Ariful",1050.50,21};
    struct employee e2,e3;

//piece_meal cpy
    strcpy(e2.name,e1.name);
    e2.age=e1.age;
    e2.salary=e1.salary;

// copy as whole
    e3=e1;

printf("%s  %.2f  %d\n",e1.name,e1.salary,e1.age);
printf("%s  %.2f  %d\n",e2.name,e2.salary,e2.age);
printf("%s  %.2f  %d\n",e3.name,e2.salary,e1.age);

   return 0;
}
