#include<stdio.h>
void print_reverse(char str[])
{
    int i;
    for(i=strlen(str)-1; i>=0; i--)
    {
        printf("%c",str[i]);
    }
}
int main()
{
    int i,j,k,n,T;
    char S[1000],word[1000];
    printf("Test times : ");
    scanf("%d",&T);
    for(i=0; i<T; i++)
    {
        printf("String : ");
        scanf(" %[^\n]",S);
        for(j=0,k=0; j<strlen(S); j++)
        {
            if(S[j]!=' ')
            {
                word[k] = S[j];
                k++;
            }
            else if (k>0)
            {
                word[k]='\0';
                print_reverse(word);
                k=0;
            }
            if (k>0)
            {
                word[k]='\0';

                k=0;
            }
        }
        }
    return 0;
    }
