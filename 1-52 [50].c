#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        char test[50];
        int i=0;
        scanf("%s",test);
        for(i=0; test[i]!='\0'; i++)

        {
            if(test[i]=='L')
            test[i]=test[i-1];

            if(test[i]=='R')
            test[i]=test[i+1];
        }
        printf("%s\n",test);
    }
}
