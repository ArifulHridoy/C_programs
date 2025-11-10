#include<stdio.h>
int main ()
{
int row,col,i,j,sum=0,A[10][10];
printf("Row for A matix : ");
scanf("%d",&row);

printf("Column for A matrix : ");
scanf("%d",&col);
printf("\n");

for(i=0; i<row; i++)
{
    for(j=0; j<col; j++)
    {
      printf("A[%d][%d] : ",i,j);
      scanf("%d",&A[i][j]);
    }
printf("\n");
}
printf("A =");
for(i=0; i<row ; i++)
{
 printf("\t");
    for(j=0; j<col; j++)
    {
    printf("%d\t",A[i][j]);
    }
printf("\n");
}
printf("\n");

if(row==col)
{
for(i=0; i<row; i++)
{
    for(j=0; j<col; j++)
    {
        if(i==j)
        sum = sum + A[i][j];
    }
}
printf("Sum of diagonal elements = %d",sum);
}
else printf("Not a square matrix!");
getch();
}
