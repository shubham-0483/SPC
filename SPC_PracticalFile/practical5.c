#include <stdio.h>

// Global variable
int number = 100;

int main()
{
    // Local variables
    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    // Constant variable
    const float PI = 3.14;

    printf("Integer value = %d\n", age);
    printf("Float value = %.2f\n", marks);
    printf("Character value = %c\n", grade);
    printf("Constant PI = %.2f\n", PI);

    // Accessing global variable
    printf("Global variable = %d\n", number);

    return 0;
}
