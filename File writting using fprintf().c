#include<stdio.h>
int main ()
{
 FILE *file;
 char name[250];
 int age;
 file = fopen("test.txt","a");

 if (file == NULL)
 {
     printf("File doesn't exist");
 }
 else
 {
     printf("File is opened.");
     printf("\nEnter your name : ");
     gets(name);

     printf("Enter your age : ");
     scanf("%d",&age);

     fprintf(file,"Name  : %s\nAge : %d\n",name,age);

     printf("\nFile is written successfully.");
     fclose(file);
 }
 getch();
}

