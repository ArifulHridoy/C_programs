#include<stdio.h>

union test
{
    int x,y;
};

int main ()
{
    union test t1;
t1.x=10;
printf("t1.X = %d\n",t1.x);
printf("t1.Y = %d\n",t1.y);

t1.y=20;
printf("\nt1.X = %d\n",t1.x);
printf("t1.Y = %d",t1.y);

getch();
}
