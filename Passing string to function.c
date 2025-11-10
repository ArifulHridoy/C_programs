#include<stdio.h>
void display(char string[1000])
{
int i=0;

while(string[i]!='\0')
{
printf("string[%d] = %c\n",i,string[i]);
i++;
}

}

int main()
{
char string1[1000],string2[1000];
printf("Input something to string1 : ");
gets(string1);

printf("Input something to string2 : ");
gets(string2);

display(string1);
display(string2);
getch();
}
