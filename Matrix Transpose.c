#include<stdio.h>
int main ()
{
int i,j,row,col,A[10][10],B[10][10];
printf("Enter row of matrix : ");
scanf("%d",&row);

printf("Enter column of matrix : ");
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

printf("A = ");
for(i=0; i<row; i++)
{
printf("\t");
    for(j=0; j<col; j++)
    {
        printf("%d\t",A[i][j]);
    }
printf("\n");
}

printf("\nA^t = ");
for(i=0; i<col; i++)
{
printf("\t");
    for(j=0; j<row; j++)
    {
        printf("%d\t",A[j][i]);
    }
printf("\n");
}

getch();
}
