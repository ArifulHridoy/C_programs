#include<stdio.h>
int main ()
{
FILE *file;
char ch[100];

file = fopen("test.txt","r");

if(file==NULL)
{
    printf("File doest not exist.");
}
else
{
    printf("File is opened.\n");
    while(!feof(file))
    {
      fgets(ch,39,file);
      printf("\n%s",ch);
    }
    fclose(file);
}
getch ();
}
