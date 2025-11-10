#include<stdio.h>
int main ()
{
FILE *file;
char name[30],phone[12];
int i,age,roll,n;

file = fopen("student.txt","a");

if(file==NULL)
{
    printf("File doesn't exist.");
}
else
{
    printf("File is opened.\n");
    printf("Enter how many students : ");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        printf("Enter student %d name : ",i);
        scanf("%s",&name);
        printf("Enter roll : ");
        scanf("%d",&roll);
        printf("Enter age : ");
        scanf("%d",&age);
        printf("Enter phone number : ");
        scanf("%s",&phone);
        printf("\n");

        fprintf(file,"%d.\t\t%s\t\t%d\t\t%d\t\t%s\n",i,name,roll,age,phone);
    }
    printf("File is written successfully.");
    fclose(file);
}
getch();
}
