#include<stdio.h>
int main()
{
    int a,b,temp;
    scanf("%d%d",&a,&b);
    if(a<b)
    {
       temp = a;
       a=b;
       b=temp;
    }
    int ans = gcd(a,b);
    if(ans==1) printf("Relatively Prime.");
    else printf("Not Relatively Prime.");
    return 0;
}
int gcd(int a, int b)
{
    if(b==0)
        return a;
    else
    {
        return gcd(b,a%b);
    }
}

