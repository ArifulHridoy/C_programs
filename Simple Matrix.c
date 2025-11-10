#include<stdio.h>
int main ()
{
int k,l,m,n,g,h,i,j,A[100][100],B[100][100];
printf("Row for A Matrix : ");
scanf("%d",&k);

printf("Column for A Matrix : ");
scanf("%d",&l);

printf("\n");

for(g=0; g<k; g++)
{
    for(h=0; h<l; h++)
    {
        printf("A[%d][%d] : ",g,h);
        scanf("%d",&A[g][h]);
    }
    printf("\n");
}

printf("Row for B Matrix : ");
scanf("%d",&m);

printf("Column for B Matrix : ");
scanf("%d",&n);
printf("\n");

for(i=0; i<m; i++)
{
    for(j=0; j<n; j++)
    {
        printf("B[%d][%d] : ",i,j);
        scanf("%d",&B[i][j]);
    }
    printf("\n");
}
printf("A = ");
for(g=0; g<k; g++)
{
printf("\t");
    for(h=0; h<l; h++)
    {
        printf("%d\t",A[g][h]);
    }
    printf("\n");
}
printf("\n");
printf("B = ");
for(i=0; i<m; i++)
{
printf("\t");
    for(j=0; j<n; j++)
    {
        printf("%d\t",B[i][j]);
    }
    printf("\n");
}

getch();
}
