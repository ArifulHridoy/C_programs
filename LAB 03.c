#include<stdio.h>
int main()
{
float n;
again :
    printf("Enter mark : ");
    scanf("%f",&n);
    if(n>100 || n<0)
    {
        printf("Invalid mark.\n");
        goto again;
    }
    switch((int)n/10)
    {
case 10 :
    case 9 : printf("A");
    break;
    case 8 : printf("B");
    break;
    case 7 : printf("C");
    break;
    case 6 : printf("D");
    break;
    case 5 : printf("E");
    break;
    default : printf("F");
    }
        return 0;
        }
