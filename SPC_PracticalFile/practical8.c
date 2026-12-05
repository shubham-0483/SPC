#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int x = 10;
    float y = 15.75;
    char ch = 'A';

    float f;
    int n;
    int ascii;

    f = (float)x;
    n = (int)y;
    ascii = (int)ch;

    printf("\nType Casting:\n");

    printf("Integer to Float = %.2f\n", f);
    printf("Float to Integer = %d\n", n);
    printf("Character to Integer = %d\n", ascii);

    return 0;
}
