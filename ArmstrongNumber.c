#include<stdio.h>
#include<math.h>
int checkArmstrong(int n)
{
    int temp =n,sum = 0;
    while(n!=0)
    {
       int rem = n%10;
        n=n/10;
        sum = sum+pow(rem,4);
    }
    if(sum==temp) return 1;
    else return 0;
}

int main()
{
    int y=1634;
    if(checkArmstrong(y)) printf("Armstrong.");
    else printf("Not Armstrong.");

    return 0;
}
