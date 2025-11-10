#include<stdio.h>
int result (int a, int b)
{
    int sum=0;
    int i=0;
    for(; i<b; i++)
    {
      sum = sum * 10 + a ;
      printf("%d\t",sum);
    }
}
int main ()
{
    int x,y;
    printf("Value : ");
    scanf("%d",&x);
    printf("Sequence : ");
    scanf("%d",&y);
    result(x,y);
    return 0;
}
