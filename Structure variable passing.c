#include<stdio.h>
struct book
{
    char name[10];
    char aurthor[15];
    float price;
    int pages;
};
int main()
{
   struct book a={"Let us C","Ariful Islam",220.75,54};
    display(a.name,a.aurthor,&a.price,&a.pages);
    return 0;
}
void display(char *n, char *a, float *p, int *pg)
{
    printf("Name : %s\nAurthor : %s\nPrice : %.2f\nPages : %d",n,a,*p,*pg);
}
