#include<stdio.h>

union test1
{
int x,y;
};

union test2
{
    char ch;
    float z;
};

union test3
{
char name[20];
double d;
};

struct test4
{
int a,b;
char ch[10];
};

int main()
{
    union test1 t1;
    union test2 t2;
    union test3 t3;
    struct test4 t4;
printf("Size of union test 1 = %dbytes\n",sizeof(t1));
printf("Size of union test 2 = %dbytes\n",sizeof(t2));
printf("Size of union test 3 = %dbytes\n",sizeof(t3));

printf("\nSize of struct test 4 = %dbytes\n",sizeof(t4));
}
