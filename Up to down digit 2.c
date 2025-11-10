#include<stdio.h>
int main ()
{
    int T;
    printf("How many case : ");
    scanf("%d",&T);
for(int i=1; i<=T; i++)
{
    int a,b,c;
    printf("Enter 3 numbers : ");
    scanf("%d %d %d",&a,&b,&c);

         if(a>b && a>c)
    {
        if(b>c)
        printf("Case %d : %d %d %d\n",i,c,b,a);
        else printf("Case %d : %d %d %d\n",i,b,c,a);
    }
          else if(b>a && b>c)
      {
        if(a>c)
        printf("Case %d : %d %d %d\n",i,c,a,b);
        else printf("Case %d : %d %d %d\n",i,a,c,b);
      }
      else if(c>a && c>b)
      {
        if(b>a)
        printf("Case %d : %d %d %d\n",i,a,b,c);
        else printf("Case %d : %d %d %d\n",i,a,b,c);
    }
}

return 0;
}
