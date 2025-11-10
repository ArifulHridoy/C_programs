#include<stdio.h>

int main ()
{
    int year=0,period=10;
    float rate=0.11,amount=5000,total;
    while(year<=period)
    {
        printf("After %d year you will get %.2f$ profit & balance will be %.2f$\n",year,amount-5000,amount);

        total = amount + amount * rate ;
        amount = total ;
        year ++ ;
    }

    return 0;
}
