#include<stdio.h>
int main ()
{
 FILE *file;
 char ch;
 file = fopen("A51.txt","r");

 if (file == NULL)
 {
     printf("File doesn't exist");
 }
 else
 {
     printf("File is opened.\n\n");

     while(!feof(file))
     {
         ch = fgetc(file);
         printf("%c",ch);
     }

     printf("File is read successfully.");
     fclose(file);
 }
 getch();
}

