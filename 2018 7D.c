#include<stdio.h>
int main()
{
    int a=10,b=5,sum=0,sub=0;
    function(a,b,&sum,&sub);
    printf("Sum = %d , Sub = %d",sum,sub);
    return 0;
}
void function(int a,int b,int *sum,int *sub)
{
    *sum=a+b;
    *sub=a-b;
}
