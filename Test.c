#include <stdio.h>

int* combineSort(int *a, int *b, int x, int y, int *c, int size)
{
    int i = 0;
    for(i = 0; i < 4; i++)
    {
        c[i] = a[i];
    }
    int j = 0;
    for(i,  j = 0; i < size; i++, j++)
    {
        c[i] = b[j];
    }
    int n = 8, g, k, t = 0;
    for (g = 0; g < size; g++)
    {
        for (k = g + 1; k < n; k++)
        {
            if (c[g] < c[k])
            {
                t = c[g];
                c[g] = c[k];
                c[k] = t;
            }
        }
    }
    return c;
}
int main()
{
    int a[10] = {2,5,3,10};
    int b[10] = {1,100,25,99};
    int c[100];
    int size = 8;
    int *sorted = combineSort(a, b, 4, 4, c, size);
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(sorted+i));
    }
    return 0;
}
