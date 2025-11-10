#include<stdio.h>
int main ()
{
    int T,i,j;
    char line[100];
    char letter[2];
    printf("Enter case times : ");
    scanf("%d",&T);
    for(i=1; i<=T; i++)
    {
        printf("Write any sentence : ");
        scanf("%[^\n]",&line);
        printf("Search letter : ");
        scanf("%s",&letter);
        int count=0;
        for(j=0; j<strlen(line); j++)
        {
            if(letter[0]==line[j])
                count++;
        }
        if(count>0)
            printf("Occurance of %s in %s = %d",letter[0],line,count);
        else
            printf("%s is not present in %s",letter[0],line);
    }
    printf("X");
    return 0;
}
