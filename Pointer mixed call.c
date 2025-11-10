#include<stdio.h>
#include<math.h>

int main()
{
  int r;
  float a,s;
  printf("Enter radius : ");
  scanf("%d",&r);
  areacircumference(r,&a,&s);
  printf("Area of circle : %.2f",a);
  printf("\nCircumference of circle : %.2f",s);
  return 0;
}
void areacircumference(int radius,float *area,float *circumference)
{
    *area=3.1416*radius*radius;
    *circumference=2*3.1416*radius;
}
