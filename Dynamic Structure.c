#include<stdio.h>
typedef struct
{
    int id;
    char name[15];
    float salary;
} Employee;
int main()
{
    int i;
   Employee *employee[2];
   for(i=0; i<2; i++)
   {
   employee[i]=(Employee*)malloc(2*sizeof(Employee));
   if(employee[i]==NULL)
   {
       printf("Memory not allocated.");
       return 1;
   }
       printf("Employee %d ID : ",i+1);
       scanf("%d",&employee[i]->id);
       printf("Employee %d Name : ",i+1);
       scanf("%s",employee[i]->name);
       printf("Employee %d Salary : ",i+1);
       scanf("%f",&employee[i]->salary);
   }
   for(i=0; i<2; i++)
   {
       printf("Details for Employee%d\n",i+1);
       printf("Name : %s\nID : %d\nSalary : %.2f\n\n",employee[i]->name,employee[i]->id,employee[i]->salary);
   }
   for(i=0; i<2; i++)
   {
       free(employee[i]);
   }
   return 0;
}
