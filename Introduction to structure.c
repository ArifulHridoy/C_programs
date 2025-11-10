#include<stdio.h>
struct person
{
int age;
float salary;
};

int main()
{
struct person p1,p2;
printf("Person 1 age & salary : ");
scanf("%d %f",&p1.age,&p1.salary);

printf("Person 2 age & salary : ");
scanf("%d %f",&p2.age,&p2.salary);

printf("\n\nPerson 1 details : ");
printf("\nAge : %d",p1.age);
printf("\nSalary : %.2f\n",p1.salary);

printf("\nPerson 2 details : ");
printf("\nAge : %d",p2.age);
printf("\nSalary : %.2f",p2.salary);
getch();
}
