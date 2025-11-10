#include<stdio.h>
int main()
{
    int n,i,c=0;
    scanf("%d",&n);
    int a[n];
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        c+=a[i];
    }
    if(c%4==0)
    printf("%d",c/4);
    else printf("%d",(c/4)+1);
    return 0;
}
