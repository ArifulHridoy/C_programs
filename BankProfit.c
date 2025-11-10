#include<stdio.h>
int main()
{
    int period,year=0;
    float deposit,balance;
    char name[100];

    printf("Enter your name : ");
    gets(name);

    printf("\t\t\t\tWelcome to Bangladesh United Bank Mr. %s!\n",name);
    printf("\nBelow 10000$ deposit you will get 10%% yearly profit on your balance.\n");
    printf("Upper 10000$ deposit you will get 15%% yearly profit on your balance.\n");
    printf("\nPlease Enter your deposit ammout sir : ");
    scanf("%f",&deposit);
    printf("Please Enter your period of deposit sir : ");
    scanf("%d",&period);
    if(deposit>=10000)
    {
        float x=deposit;
        while(year<=period)
        {

         balance = x + x * .15;
         x = balance ;
         year ++ ;
        }
        printf("\nAfter %d years you will get %.2f$ profit & balance will be %.2f$\n",period,x-deposit,x);
    }
    else
        {
         float x=deposit;
         while(year<=period)
        {

          balance = x + x * .1;
          x = balance ;
          year ++ ;
        }
        printf("\nAfter %d years you will get %.2f$ profit & balance will be %.2f$\n",period,x-deposit,x);
        }
        printf("\nThank you Mr. %s.\n",name);
        printf("\n\t\t\t\tAll rights reserved by Bangladesh United Bank.\n\n");
     return 0;

}
