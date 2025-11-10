#include<stdio.h>
int main()
{
int num[32]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};
int i,value,position=-1;

printf("Enter the value : ");
scanf("%d",&value);

for(i=0; i<32; i++)
{

if(value == num[i])

{
position = i+1 ;
break ;
}

}

if(position==-1)
    printf("Not found!");

else
printf("The position of %d is %dth.",value,position);

return 0;
}
