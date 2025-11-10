#include<stdio.h>
int main()
{
    int i=10,j=20;
    /*callbyValue(i,j);*/
    callbyReference(&i,&j);
    printf("\ni = %d  j = %d",i,j);

}
//void callbyValue(int x, int y)
void callbyReference(int *x,int *y)
{
    int temp;
    temp = *x;
    *x=*y;
    *y=temp;
    printf("After swapping, In call by reference : \nx = %d , y = %d",*x,*y);
}
