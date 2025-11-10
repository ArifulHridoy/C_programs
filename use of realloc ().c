#include<stdio.h>
int main ()
{
    int i;
    int *p=(int*)malloc(5*sizeof(int));
    if(p==NULL)
    {
        printf("Memory not available.");
        exit(1);
    }
    printf("Enter 5 numbers : ");
    for(i=0; i<5; i++)
        scanf("%d",p+i);
    printf("Enter 2 more numbers : ");
    p=(int*)realloc(p,2*sizeof(int));
    if(p==NULL)
    {
        printf("Memory not available.");
        exit(1);
    }
    for(i=5; i<7; i++)
        scanf("%d",p+i);
        for(i=0; i<7; i++)
            printf("Adress : %d & Value : %d\n",p+i,*(p+i));
        return 0;
    }
