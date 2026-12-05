#include <stdio.h>

int main()
{
    printf("Demonstrating break:\n");

    for (int i = 1; i <= 5; i++)
    {
        if (i == 3)
        {
            break;
        }

        printf("%d ", i);
    }

    printf("\n\nDemonstrating continue:\n");

    for (int i = 1; i <= 5; i++)
    {
        if (i == 3)
        {
            continue;
        }

        printf("%d ", i);
    }

    printf("\n\nDemonstrating goto:\n");

    int j = 1;

start:
    if (j <= 5)
    {
        printf("%d ", j);
        j++;
        goto start;
    }

    return 0;
}
