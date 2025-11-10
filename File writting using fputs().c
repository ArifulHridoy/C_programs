#include<stdio.h>
int main ()
{
 FILE *file;
 char name[250];
 file = fopen("test.txt","a");

 if (file == NULL)
 {
     printf("File doesn't exist");
 }
 else
 {
     printf("File is opened.");
     printf("\nEnter your University name : ");
     gets(name);
     fputs(name,file);
     fputs("\n",file);
     printf("\nFile is written successfully.");
     fclose(file);
 }
 getch();
}
