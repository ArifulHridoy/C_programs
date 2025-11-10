#include<stdio.h>
int main ()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
    char s1[100],s2[100];
    scanf("%s %s",s1,s2);
    int i,j;
    int l1=strlen(s1);
    int l2=strlen(s2);
    for(i=0; i<(l1-l2); i++)
    {
        if(s2[0]==s1[i])
        {
            for(j=1; j<l2; j++)
            {
                if(s2[j]!=s1[i+j])
                    break;
            }
            if(j==l2)
            {
                printf("%d",i);
                break;
            }
        }
    }
}
}
