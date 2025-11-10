#include<stdio.h>
int main ()
{
int n,i,array1[100],array2[100];
printf("How many numbers : ");
scanf("%d",&n);

printf("Enter your %d numbers : ",n);
for(i=0; i<n; i++)
scanf("%d",&array1[i]);

for(i=0; i<n; i++)
printf("array1[%d] = %d\n",i,array1[i]);

for(i=0; i<n; i++)
array2[i] = array1[i];

printf("\n");

for(i=0; i<n; i++)
printf("array2[%d] = %d\n",i,array2[i]);

getch();
}
