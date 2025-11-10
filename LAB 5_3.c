#include<stdio.h>
int maximum(int,int,int);

int main ()
{
    int x,y,z,n;
    b :
    printf("Enter three integer : ");
    scanf("%d %d %d",&x,&y,&z);
    printf("The maximum is %d\nType 1 for continue : ",maximum(x,y,z));
    scanf("%d",&n);
    if(n==1)
        goto b;
    else printf("Thank you.");
}
int maximum(int a, int b, int c)
{
    int max = a;
    if(b>max)
        max = b ;
    else if (c>max)
        max = c;
    return max;
}
