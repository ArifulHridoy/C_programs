#include<stdio.h>
int main ()
  {
 int T,n;
   printf("Case times : ");
   scanf("%d",&T);

   for(int i=1; i<=T; i++)
   {
       double sum =1 ;
       printf("Enter any integer number : ");
       scanf("%d",&n);

       for(int j=1; j<=n; j++)
       {
           sum= sum * j ;
       }
       printf("Case %d : Factorial of %d = %.0lf\n",i,n,sum);
   }

   return 0;
 }
