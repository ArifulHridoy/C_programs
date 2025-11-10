#include<stdio.h>
int main ()
{
int rowA,rowB,colA,colB,i,j,k,sum=0,A[100][100],B[100][100],C[100][100];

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
printf("\n");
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
getch();
}
