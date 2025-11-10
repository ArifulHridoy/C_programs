#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter 3 numbers : ");
    scanf("%d %d %d",&a,&b,&c);
    switch(a>b && a>c)
    {
        case 1 : printf("%d is maximum.");
        break;
        case 0 :
            {
                switch(b>c)
                {
                    case 1 : printf("%d is maximum.",b);
                    break;
                    case 0 : printf("%d is maximum.",c);
                    break;
                }
            }
    }
    return 0;
}
