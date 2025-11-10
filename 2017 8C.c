#include <stdio.h>

int main() {
    char *p, str[80] = "this";
    p = str;

    printf("The character at index 2 is: %c\n",*(p+2));

    return 0;
}
