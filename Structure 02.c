#include<stdio.h>

struct marks
{
    int sub1;
    int sub2;
    int sub3;
    int total;
};
int main()
{
    struct marks student[3]= {{10,20,30,0},{12,25,35,0},{20,30,40,0}};
    struct marks total={0,0,0};
    int i;
    for(i=0; i<=2; i++)
    {
      student[i].total=student[i].sub1+student[i].sub2+student[i].sub3;
      total.sub1+=student[i].sub1;
      total.sub2+=student[i].sub2;
      total.sub3+=student[i].sub3;
      total.total+=student[i].total;
    }
    for(i=0; i<=2; i++)
    {
        printf("Student[%d]    %d\n",i+1,student[i].total);
    }
        printf("%s   %d\n%s   %d\n%s   %d\n","Subject1",total.sub1,"Subject2",total.sub2,"Subject3",total.sub3);
        printf("Grand Total = %d",total.total);
return 0;

}
