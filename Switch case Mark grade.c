#include<stdio.h>
int main ()
{
    float m;
    printf("Enter mark : ");
    scanf("%d",&m);
    switch(m<=100)
    {
    case 1 :
        {
            switch((int)m>=90)
            {
                case 1 : printf("A");
                break;
                case 0 :
             switch(m>=80)
            {
                case 1 : printf("B");
                break;
                case 0 :
              switch(m>=70)
            {
                case 1 : printf("C");
                break;
                case 0 :
               switch(m>=60)
            {
                case 1 : printf("D");
                break;
                case 0 :
              switch(m>=50)
            {
                case 1 : printf("E");
                break;
            }
            }
            }
            }

            }
            break;
        }
        case 0 : printf("Invalid mark.");
    }
    return 0;
}
