#include<stdio.h>
int main ()
{
 FILE *file;
 char name[] = " (KUET CSE'22)";
 int i, length = strlen(name);

 file = fopen("test.txt","a");

 if(file==NULL)
    printf("File doesn't exist.");

else
{
    printf("File is opened.");
    for(i=0; i<length; i++)
    {
        fputc(name[i],file);
    }
    printf("\nFile is written successfully.");
    fclose(file);
}
    getch();
}

