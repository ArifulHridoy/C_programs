#include<stdio.h>
int main ()
{
int i,j,row,col,rowA,colA,rowB,colB,A[100][100],B[100][100],C[100][100];
printf("Row for A Matrix : ");
scanf("%d",&rowA);

printf("Column for A Matrix : ");
scanf("%d",&colA);

printf("\n");

for(i=0; i<rowA; i++)
{
    for(j=0; j<colA; j++)
    {
     printf("A[%d][%d] : ",i,j);
        scanf("%d",&A[i][j]);
    }
printf("\n");
}
printf("\n");

printf("A = ");
for(i=0; i<rowA; i++)
{
printf("\t");
    for(j=0; j<colA; j++)
    {
        printf("%d\t",A[i][j]);
    }
   printf("\n");
}
printf("\n");

printf("\nRow for B Matrix : ");
scanf("%d",&rowB);

printf("Column for B Matrix : ");
scanf("%d",&colB);
printf("\n");

for(i=0; i<rowB; i++)
{
    for(j=0; j<colB; j++)
    {
     printf("B[%d][%d] : ",i,j);
        scanf("%d",&B[i][j]);
    }
    printf("\n");
}

printf("B = ");
for(i=0; i<rowB; i++)
{
printf("\t");
    for(j=0; j<colB; j++)
    {
        printf("%d\t",B[i][j]);
    }
 printf("\n");
}
 printf("\n");
if(rowA==rowB && colA==colB)
{
int x;
printf("Welcome to menu : ");
printf("\n1.Addition : ");
printf("\n2.Subtraction : ");
printf("\nSelect any option : ");
scanf("%d",&x);

if(x==1)
{
for(i=0; i<rowA; i++)
{
    for(j=0; j<colA; j++)
    {
     C[i][j] = A[i][j] + B[i][j] ;
    }
}

printf("\nA+B =");
for(i=0; i<rowA; i++)
{
printf("\t");
    for(j=0; j<colA; j++)
    {
        printf("%d\t",C[i][j]);
    }
printf("\n");
}
}

else if(x==2)
{
for(i=0; i<rowA; i++)
{
    for(j=0; j<colA; j++)
    {
     C[i][j] = A[i][j] - B[i][j] ;
    }
}

printf("\nA-B =");
for(i=0; i<rowA; i++)
{
printf("\t");
    for(j=0; j<colA; j++)
    {
        printf("%d\t",C[i][j]);
    }
printf("\n");
}
}

else printf("Incorrect selection!");
}

else printf("\nDimension error !");
getch();
}
