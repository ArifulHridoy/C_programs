#include<stdio.h>
int main()
{
    int i,j,n,count=0,nums[100];
    printf("Enter array length : ");
    scanf("%d",&n);
    printf("Enter your %d number : ",n);
    for(i=0; i<n; i++)
    {
        scanf("%d",&nums[i]);
    }
    printf("\nNums[%d] ={ ",n);
    for(i=0; i<n; i++)
    {
    printf("%d ",nums[i]);
    }
printf("}");
printf("\n\n");
for(i=0; i<n; i++)
{
    for(j=i+1; j<n; j++)
    {
        if(nums[i]==nums[j])
        {
            count++;
            printf("{%d,%d}  ",nums[i],nums[j]);
        }
    }
}
printf("\n\nThere are total %d good pairs.",count);
}
