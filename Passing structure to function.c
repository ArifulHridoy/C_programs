#include<stdio.h>

struct Person
{
char name [50];
int age ;
float salary ;
};

void display(struct Person person)
{
printf("\nPerson1 details : \n");
printf("Name : %s\n",person.name);
printf("Age : %d\n",person.age);
printf("Salary : %.2f",person.salary);
printf("\n");
}

int main ()
{
struct Person person[3];
int i;
for (i=0; i<3; i++)
{
  printf("Enter person %d name : ",i+1);
  fflush(stdin);
  gets(person[i].name);
  printf("Enter person %d age : ",i+1);
  scanf("%d",&person[i].age);
  printf("Enter person1 %d salary : ",i+1);
  scanf("%f",&person[i].salary);
  printf("\n");
}
for(i=0; i<3; i++)
display(person[i]);

getch();
}
