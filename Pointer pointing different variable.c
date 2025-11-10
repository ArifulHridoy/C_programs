#include<stdio.h>
int main()
{
    int x=10, y=30, z=50;
    int *p;
    float a = 10.5, b = 20.7 ;
    float *p1 ;

    p = &x ;
    printf("X = %d\n",*p);

      p = &y ;
    printf("Y = %d\n",*p);

      p = &z ;
    printf("Z = %d\n",*p);

    p1=&a ;
    printf("A = %.1f",*p1);

      p1=&b ;
    printf("\nB = %.1f",*p1);


    getch ();
}
