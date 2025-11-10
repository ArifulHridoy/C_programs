#include<stdio.h>
int main()
{
    int n,i;
    int *p=(int*)calloc(10,sizeof(int));
    if(p==NULL)
    {
        printf("Memory not available.");
        exit(1);
    }
    for(i=0; i<10; i++)
        printf("Adress : %d & Value %d\n",p+i,*(p+i));

        return 0;
}
