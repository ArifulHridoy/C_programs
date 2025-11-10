#include<stdio.h>
int main ()
{
int i,j,k,row,col,rowA,colA,rowB,colB,sum=0,A[100][100],B[100][100],C[100][100];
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

int x;
printf("Welcome to menu : ");
printf("\n1.Addition : ");
printf("\n2.Subtraction : ");
printf("\n3.Multiplication : ");
printf("\n4.Transpose : ");
printf("\n5.Sum of diagonal elements : ");
printf("\nSelect any option : ");
scanf("%d",&x);

if(x==1 && rowA==rowB && colA==colB)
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

else if(x==2 && rowA==rowB && colA==colB)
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
else if(x==3)
{

if(colA==rowB)
{
    for(i=0; i<rowA; i++)
    {
        for(j=0; j<colB; j++)
        {
            for(k=0; k<colA ; k++)
            {
                sum = sum + A[i][k] * B[k][j];
            }
            C[i][j] = sum ;
            sum = 0 ;
        }
    }
printf("\n");
printf("\n");
printf("AxB=");
for(i=0; i<rowA; i++)
{
    printf("\t");
    for(j=0; j<colB; j++)
    {
        printf("%d\t",C[i][j]);
    }
printf("\n");
}
}
else printf("\n Dimension error!");

}

else if (x==4)
{
int y;
    printf("\n1. Transpose of A matrix : ");
    printf("\n2. Transpose of B matrix : ");
printf("\nSelect any option : ");
scanf("%d",&y);
if(y==1)
{

printf("\nA^t = ");
for(i=0; i<colA; i++)
{
printf("\t");
    for(j=0; j<rowA; j++)
    {
        printf("%d\t",A[j][i]);
    }
printf("\n");
}
}
if(y==2)
{

printf("\nB^t = ");
for(i=0; i<colB; i++)
{
printf("\t");
    for(j=0; j<rowB; j++)
    {
        printf("%d\t",B[j][i]);
    }
printf("\n");
}
}
else printf("Incorrect selection!");
}
else if(x==5)
{
int z;
printf("\n1.Sum of diagonal elements for A matrix : ");
printf("\n2.Sum of diagonal elements for B matrix : \n");
printf("\nEnter your choice : ");
scanf("%d",&z);
if(z==1 && rowA==colA)
{
for(i=0; i<rowA; i++)
{
    for(j=0; j<colA; j++)
    {
    if(i==j)
    sum = sum + A[i][j];
    }
}
printf("\nSum of diagonal elements (A) = %d",sum);
}
else if(z==2 && rowB==colB)
{
for(i=0; i<rowB; i++)
{
    for(j=0; j<colB; j++)
    {
    if(i==j)
    sum = sum + B[i][j];
    }
}
printf("\nSum of diagonal elements (B) = %d",sum);
}
else printf("\nIncorrect selection or not a square matrix!");
}

else printf("Incorrect selection!");
getch();
}
