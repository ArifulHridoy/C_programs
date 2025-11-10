#include<stdio.h>
enum days_of_week
{
    Sat,Sun,Mon,Tue,Wed,Thurs,Fri
};

int main()
{
enum days_of_week day1,day2,day3,day4,day5,day6,day7;
int dif;
day1=Sat;
day2=Sun;
day3=Mon;
day4=Tue;
day5=Wed;
day6=Thurs;
day7=Fri;
dif = day7 - day1;

printf("day1 = %d\n",day1);
printf("day1 = %d\n",day2);
printf("\nDay difference = %d",dif);
getch();
}
