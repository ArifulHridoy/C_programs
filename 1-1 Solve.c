#include<stdio.h>
int main()
{
    int a=6, b= 10;
    int ans = average(sum(a,b));
    printf("%d",ans);
    return 0;
}
int sum (int x, int y)
{
    int ans = x+y;
    return ans;
}
int average(int m)
{
    int ans = m/2;
    return ans;
}
