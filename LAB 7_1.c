#include<stdio.h>
int main()
{
    char a[50],b[50];
    int i;
    printf("String a : ");
    gets(a);
    printf("String b : ");
    gets(b);
    int len = (length(a)>length(b))?length(b):length(a);
    for(i=0; i<len; i++)
    {
        if(a[i]>b[i])
        {
            printf("String A is getter than B");
            break;
        }
        else if(b[i]>a[i])
        {
            printf("String A is smaller than B");
        break;
        }
        else continue ;
    }
    return 0;
}
int length(char c[])
{
    int i=0,b=0;
    for(i=0; c[i]!='\0'; i++)
    {
        b++;
    }
    return b;
}
