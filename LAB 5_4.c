#include<stdio.h>
#include<stdio.h>
int main ()
{
   int i,y ;
    for(i=1; i<=10; i++)
    {
        y=square(i);
        printf("Sq of %d = %d\n",i,y);
    }

    return 0;
}
int square(int x)
{
    int sq=x*x;
    return sq;
}
