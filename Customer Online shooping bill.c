#include<stdio.h>
int main()
{
    int numItems;
    printf("Enter number of items : ");
    scanf("%d",&numItems);
    float price,total,bill,dis,cost;
    printf("Enter the price of each item : ");
    scanf("%f",&price);
    char membership;
    again:
    printf("Membership status regular(r) & premium(p): ");
    scanf("%s",&membership);
    if(membership=='r' || membership == 'p')
        {
            total = numItems * price ;
switch(membership)
{
case 'r' :
    {
        if(numItems >=5)
            {
            dis = total * .1 ;
            bill = total - dis ;
             if(bill<500)
                cost = bill + 50 ;
            else if (bill>= 500 && bill <= 100)
                cost = bill + 75 ;
            else
                cost = bill + 100 ;
        }

        else
        {
            dis = 0 ;
            bill = total ;
             if(bill<500)
                cost = bill + 50 ;
            else if (bill>= 500 && bill <= 100)
                cost = bill + 75 ;
            else
                cost = bill + 100 ;
        }
        printf("Purching   : %.2f $\n",total);
        printf("Discount   : %.2f $\n",dis);
        printf("Bill       : %.2f $\n",bill);
        printf("Shipping   : %.2f $\n",cost-bill);
        printf("Total cost : %.2f $\n",cost);
    }
    break;
case 'p' :
    {
      if(numItems >=3)
        {
            dis = total * .2 ;
            bill = total - dis ;
             if(bill<500)
                cost = bill + 50 ;
            else if (bill>= 500 && bill <= 1000)
                cost = bill + 75 ;
            else
                cost = bill + 100 ;
        }

        else
        {
            dis = 0 ;
            bill = total ;
             if(bill<500)
                cost = bill + 50 ;
            else if (bill>= 500 && bill <= 1000)
                cost = bill + 75 ;
            else
                cost = bill + 100 ;
        }
        printf("Purching   : %.2f $\n",total);
        printf("Discount   : %.2f $\n",dis);
        printf("Bill       : %.2f $\n",bill);
        printf("Shipping   : %.2f $\n",cost-bill);
        printf("Total cost : %.2f $\n",cost);
    }
}
}
else
{
    printf("Error membership.\n");
    goto again;
}
return 0;
}
