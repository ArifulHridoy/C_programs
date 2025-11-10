#include<stdio.h>
void display(int x[])
{
int i,n;
printf("\nHow many number you want to print : ");
scanf("%d",&n);
printf("\n");
  for(i=0; i<n; i++)
  printf("num[%d] = %d\n",i,x[i]);
}

int main()
{
int num[100],i,n;
printf("How many number you want to input : ");
scanf("%d",&n);
for (i=0; i<n; i++)
{
    printf("num[%d] : ",i);
    scanf("%d",&num[i]);
}
display(num);
return 0;
}
