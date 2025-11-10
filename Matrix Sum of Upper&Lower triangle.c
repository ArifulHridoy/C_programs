#include<stdio.h>
int main ()
{
int x,row,col,i,j,Lsum=0,Usum=0,A[10][10];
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
printf("Welcome to menu : ");
printf("\n1. Sum of upper triangle : ");
printf("\n2. Sum of lower triangle : \n");
printf("\nEnter your choice : ");
scanf("%d",&x);

if(row == col)
{
if(x==1)
{
for(i=0; i<row; i++)
{
    for(j=0; j<col; j++)
    {
        if(i<j)
        Usum = Usum + A[i][j];
    }
}
printf("\nSum of Upper triangle = %d",Usum);
}
else if(x==2)
{
for(i=0; i<row; i++)
{
    for(j=0; j<col; j++)
    {
        if(i>j)
        Lsum = Lsum + A[i][j];
    }
}
printf("\nSum of Lower triangle = %d",Lsum);
}
else printf("Incorrect selection!");
}
else
printf("Can't make a triangle of this matrix as it's not a square matrix!");
getch();
}
