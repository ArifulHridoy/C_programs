#include<stdio.h>
void ptrfun(void);
int a,b,c;
int main()
{
    static int a=1;
    ptrfun(); a+=1;
    ptrfun();
    printf("\n%d %d",a,b);
    return 0;
}
void ptrfun()
{
    static int a=2;
    int b=1; a+= ++b;
    printf("\n%d %d",a,b);
}
