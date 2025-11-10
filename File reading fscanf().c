#include<stdio.h>
int main ()
{
FILE *file;
char fname[200],lname[100];
int age;
file = fopen("test.txt","r");

if(file==NULL)
{
    printf("File doest not exist.");
}
else
{
    printf("File is opened.\n");
    fscanf(file,"%s %s %d",&fname,&lname,&age);
    printf("%s %s %d\n",fname,lname,age);
    fclose(file);
}
getch ();
}
