#include<stdio.h>
void maximum(int x[])
{
int i,n;
int max = x[0];
int min = x[0];
printf("\nInput n : ");
scanf("%d",&n);

for(i=1; i<n; i++)
{
if(max<x[i])
    max = x[i];
else if(min>x[i])
    min = x[i];
}
printf("\nMaximum value of the array is %d",max);
printf("\nMinimum value of the array is %d\n",min);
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
maximum(num);
getch();
}
