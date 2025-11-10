#include<stdio.h>
int main()
{
    int a=32;
    int b=12;
    int c;

    c=a&b;
    printf("a&b = %d",c);

    c=a|b;
    printf("\na|b = %d",c);

    c=a^b;
    printf("\na^b = %d",c);
    return 0;
}
