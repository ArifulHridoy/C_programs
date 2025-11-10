#include <stdio.h>
#include <stdlib.h>

int main()
{
      int myAge = 43;

int* ptr = &myAge;

printf("%d\n", myAge);

printf("%u\n", &myAge);

printf("%u\n", ptr);

printf("%d\n", *ptr);

    return 0;
}