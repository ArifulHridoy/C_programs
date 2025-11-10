#include<stdio.h>
#include<math.h>
int main ()
{
    double a=0,b=0,c=0,dis,root1,root2,realPart,imagPart;
    printf("[a]x^2+[b]x+[c]\nEnter the coefficient values : ");
    scanf("%lf %lf %lf",&a,&b,&c);
    dis = b*b - 4*a*c ;
    if(dis>0)
    {
       root1 = (-b + sqrt(dis))/(2*a);
       root2 = (-b - sqrt(dis))/(2*a);
       printf("Discriminant = %.2lf\n",dis);
       printf("Roots are : %.2lf , %.2lf",root1,root2);
    }

    else if(dis==0)
    {
        root1 = -b/(2*a);
        root2 = root1;
        printf("Discriminant = %.2lf\n",dis);
        printf("Roots are : %.2lf , %.2lf",root1,root2);
    }

    else
    {
       realPart =  -b/(2*a);
       imagPart = sqrt(-dis)/(2*a);
       printf("Discriminant = %.2lf\n",dis);
       printf("Roots are : %.2lf+%.2lfi ,%.2lf-%.2lfi",realPart,imagPart,realPart,imagPart);
    }
    return 0;
}
