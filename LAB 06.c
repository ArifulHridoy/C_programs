//Program to find sum & avg of n(n<10) numbers using array
#include<stdio.h>
int main()
{
    int marks[10],sum=0,n,i;
    printf("Enter n : ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("Enter marks[%d] : ",i);
        scanf("%d",&marks[i]);
        sum=sum+marks[i];
    }
    printf("Sum = %d\n",sum);
    float average=(float)sum/n;
    printf("Average = %.3f",average);
    return 0;
}
