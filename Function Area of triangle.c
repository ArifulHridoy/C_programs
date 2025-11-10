#include<stdio.h>
float area(float b, float h)
{
    printf("Area of the triangle : %.2f sq unit.\n",.5*b*h);
}
int main()
{
float x,y;
printf("Enter triangle base & height : ");
scanf("%f %f",&x,&y);
area(x,y);
area(2.5,9.2);
getch();
}
