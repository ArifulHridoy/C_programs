#include<stdio.h>
int main ()
{
int m,n,i,j,a[100][100];

printf("Amount of row : ");
scanf("%d",&m);

printf("Amount of column : ");
scanf("%d",&n);

for(i=0; i<m; i++)
{
    for(j=0; j<n; j++)
    {
        printf("a[%d][%d] = ",i,j);
        scanf("%d",&a[i][j]);
    }
}
printf("\n");
for(i=0; i<m; i++)
{
    for(j=0; j<n; j++)
    {
        printf("%d\t",a[i][j]);
    }
printf("\n");
}

getch();
}
