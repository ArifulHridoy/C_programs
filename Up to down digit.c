#include <stdio.h>

int main()
{
    int i;
    for (i = 200; i >= 0; i--)
        {

        if (i % 5 == 0 && i!=200)
         {
            printf("\n");
         }
         printf("%d\t", i);
    }
    return 0;
}
