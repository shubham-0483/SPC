#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 12.34567;

    short int x = 20;
    long int y = 50000;
    unsigned int z = 100;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Double = %lf\n", d);

    printf("\nSizes of Data Types:\n");

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of char = %zu byte\n", sizeof(c));
    printf("Size of double = %zu bytes\n", sizeof(d));

    printf("\nSizes of Type Modifiers:\n");

    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

    printf("\nArithmetic Operations:\n");

    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);

    return 0;
}
