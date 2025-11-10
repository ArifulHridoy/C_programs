#include <stdio.h>

int main()
{
    int n,x=0;
    char y[100];
    scanf("%d",&n);
    while(n--)
    {
        scanf("%s",&y);
        if(y=="++X" || y=="X++"){
            x++;
            printf("%d",x);
        }
        else x--;
    }

    return 0;
}
