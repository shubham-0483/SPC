#include <stdio.h>

struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, result;

    printf("Enter first distance:\n");

    printf("Feet: ");
    scanf("%d", &d1.feet);

    printf("Inches: ");
    scanf("%d", &d1.inch);

    printf("\nEnter second distance:\n");

    printf("Feet: ");
    scanf("%d", &d2.feet);

    printf("Inches: ");
    scanf("%d", &d2.inch);

    // Adding distances
    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    // Converting extra inches into feet
    if(result.inch >= 12)
    {
        result.feet = result.feet + result.inch / 12;
        result.inch = result.inch % 12;
    }

    printf("\nTotal Distance = %d feet %d inches",
           result.feet, result.inch);

    return 0;
}
