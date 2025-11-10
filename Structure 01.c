#include<stdio.h>
int main()
{
    struct book
    {
        char name;
        float price;
        int page;
        char x;
    };

struct book a1 = {'A',4.2,6,'B'};

    //printf("Name\tPrice\tPage No\n");

    printf("%d\t%d\t%d\t%d\n",&a1.name,&a1.price,&a1.page,&a1.x);
    return 0;
}
