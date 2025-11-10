#include<stdio.h>

struct Person
{
char name[100];
int age;
float salary;
};

int main ()
{
struct Person person[3];
int i;
for (i=0; i<3; i++)
{
    printf("Enter information about person%d\n",i+1);
    printf("Enter person%d name : ",i+1);
    fflush(stdin);
    gets(person[i].name);
    printf("Enter person%d age : ",i+1);
    scanf("%d",&person[i].age);
    printf("Enter person%d salary : ",i+1);
    scanf("%f",&person[i].salary);
    printf("\n");
}
printf("\n");
for (i=0; i<3; i++)
{
    printf("Details about person%d\n",i+1);
    printf("Person%d name : %s\n",i+1,person[i].name);
    printf("Person%d age : %d\n",i+1,person[i].age);
    printf("Person%d salary :%.2f\n",i+1,person[i].salary);
    printf("\n");
}
}
