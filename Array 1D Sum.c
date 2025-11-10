#include<stdio.h>
int main()
{
    int marks[5],sum=0,i;
    for(i=0; i<5; i++)
    {
        printf("marks[%d] : ",i);
        scanf("%d",&marks[i]);
        sum = sum + marks[i];
    }
    printf("Marks[5] = ");
    for(i=0; i<5; i++)
    {
        printf("%d ",marks[i]);
    }
    printf("\nSum of Array = %d\nAverage = %.2f",sum,(float)sum/5);

    return 0;
}
