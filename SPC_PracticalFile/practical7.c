#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10;
    unsigned int p = 5, q = 3;

    // Arithmetic operators
    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\nRelational Operations:\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    // Logical operators
    printf("\nLogical Operations:\n");
    printf("AND = %d\n", (a > b) && (b > 0));
    printf("OR = %d\n", (a < b) || (b > 0));
    printf("NOT = %d\n", !(a > b));

    // Assignment operators
    printf("\nAssignment Operations:\n");
    x += 5;
    printf("After += : %d\n", x);

    x -= 3;
    printf("After -= : %d\n", x);

    x *= 2;
    printf("After *= : %d\n", x);

    x /= 4;
    printf("After /= : %d\n", x);

    x %= 3;
    printf("After %%= : %d\n", x);

    // Increment and decrement
    printf("\nIncrement and Decrement:\n");
    printf("Original value = %d\n", a);

    a++;
    printf("After increment = %d\n", a);

    a--;
    printf("After decrement = %d\n", a);

    // Bitwise operators
    printf("\nBitwise Operations:\n");
    printf("AND = %u\n", p & q);
    printf("OR = %u\n", p | q);
    printf("XOR = %u\n", p ^ q);
    printf("NOT = %u\n", ~p);
    printf("Left Shift = %u\n", p << 1);
    printf("Right Shift = %u\n", p >> 1);

    return 0;
}
