#include<stdio.h>
int main()
{
    int x;
    printf("Enter mark : ");
    scanf("%d",&x);

    if(x<=100 && x>=0)
    {
        if(x>=90)
            printf("Excellent");

        else if(x>=80)
            printf("Very good");

        else if(x>=70)
            printf("Good");

       else if(x>=60)
            printf("Satisfactory");

       else
            printf("Unsatisfactory");
    }
    return 0;
}
