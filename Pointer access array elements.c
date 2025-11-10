#include<stdio.h>
int main ()
{
   int *p,n,i,a[100];
   printf("How many numbers : ");
   scanf("%d",&n);

printf("\nEnter your numbers : ");
for(i=0; i<n; i++)
 {
scanf("%d",&a[i]);
 }

 p = &a[0];
 for(i=0; i<n; i++)
 {
     printf("a[%d] = %d\n",i,*p);
     p++;
 }

 getch ();
}
