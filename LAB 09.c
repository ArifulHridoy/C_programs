#include <stdio.h>

int main() {
    char data[] = "John Doe 25 85.5";

    char name[20];
    int age;
    float height;

    // Using sscanf to parse the data from the string
    sscanf(data, "%s %d %f", name, &age, &height);

    // Displaying the parsed values
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);

    return 0;
}
