#include<stdio.h>
int addNumbers (int a, int b)
{
    int result = a + b ;
    return result;
}
int main ()
{
 int x,y,n,sum;
 a :
 printf("X : ");
 scanf("%d",&x);
 printf("Y : ");
 scanf("%d",&y);
    sum = addNumbers (x,y);
    printf("Sum = %d\nEnter 1 for again : ",sum);
    scanf("%d",&n);
    {
        if(n==1)
            goto a;
        else printf("Thank you.\n");
    }
    return 0;
}
