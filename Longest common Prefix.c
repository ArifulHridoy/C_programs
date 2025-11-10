#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100],s2[100],s3[100],result[100];
    int i,k;
    scanf("%s %s %s",s1,s2,s3);
    k=strlen(s1);
    for(i=0; i<k; i++)
    {
        if(s1[i]==s2[i] && s2[i]==s3[i] && s3[i] == s1[i])
        {
            result[i] = s1[i];
        }
        else result[i]=' ';
    }
    printf("%s",result);
}
