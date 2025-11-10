#include<stdio.h>
void swap(int *p1, int *p2)
{
    int temp;
    temp = *p1;
    *p1 = *p2 ;
    *p2 = temp ;
}

int main ()
{
int x=10, y=20;
printf("Before swapping x & y = %d & %d",x,y);

swap(&x,&y);
printf("\nAfter swapping x & y = %d & %d",x,y);

getch ();
}
