#include<stdio.h>
int main() {
    int t;
    scanf("%d",&t);
    int i,n,k;
    while(t--)
    {
       scanf("%d %d",&n,&k);
       int a[n];
       for(i=1; i<=n; i++)
       {
           scanf("%d",&a[i]);
       }
       if(n==k) printf("YES\n");
       else if(k==1) printf("NO\n");

    }
    return 0;
}
