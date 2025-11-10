#include<stdio.h>
int main()
{
    Compare();
    return 0;
}
void Compare()
{
    char a[50],b[50];
    int i,sum=0;
    printf("String a : ");
    gets(a);
    printf("String b : ");
    gets(b);
    int len = (length(a)>length(b))?length(b):length(a);
    for(i=0; i<len; i++)
    {
       sum+=(a[i]-b[i]);
    }
    if(sum>0) printf("String a is bigger than b.");
    else if(sum<0) printf("String a is smaller than b");
    else printf("Both are equal");
}
int length(char c[])
{
    int i,count=0;
    for(i=0; c[i]!='\0'; i++)
        count ++;
    return count;
}
