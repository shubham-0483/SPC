#include <stdio.h>

#define PI 3.14
#define LENGTH 10
#define BREADTH 5

int main()
{
    // Program using macros

    float radius, area;
    int rectangle;

    radius = 5;

    area = PI * radius * radius;
    rectangle = LENGTH * BREADTH;

    printf("Value of PI = %.2f\n", PI);
    printf("Area of Circle = %.2f\n", area);
    printf("Area of Rectangle = %d\n", rectangle);

    /* This is a
       multi-line comment */

    return 0;
}
