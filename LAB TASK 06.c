#include<stdio.h>
int main()
{
    int i,array[7]={4,2,2,8,3,3,1},counter[10]={0},output[7];
    for(i=0; i<=6; i++)
    {
        counter[array[i]]++;
    }
    for(i=1; i<=8; i++)
    {
       counter[i]=counter[i]+counter[i-1];
       printf("%d ",counter[i]);
    }
    printf("\n");
    for(i=0; i<=6; i++)
    {
        output[counter[array[i]]-1]=array[i];
        counter[array[i]]--;
    }
    for(i=0; i<=6; i++)
    {
        printf("%d ",output[i]);
    }
printf("\n");
for(i=6; i>=0; i--)
    {
        printf("%d ",output[i]);
    }
}
