#include<stdio.h>
int main (){
int count[26],n,T,i;
char s[1000];
printf("Case times : ");
scanf("%d",&T);
for(i=1; i<=T; i++)
{
     for(int m=0; m<26; m++)
{
    count[m]=0;
}
    printf("Enter string : ");
    scanf("%s",&s);
    n=strlen(s);

    for(int j=0; j<n; j++)
    {
        if(s[j]>='a' && s[j]<='z')
        {
            count[s[j]-'a']++;
        }
    }
    for( int k=0; k<26; k++)
    {
        if(count[k]!=0)
        {
            printf("%c = %d\n",'a'+k,count[k]);
        }
    }
}
return 0;
}
