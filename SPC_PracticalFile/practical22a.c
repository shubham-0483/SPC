#include <stdio.h>

int main()
{
    int marks[5];
    int total = 0;
    int highest, lowest;
    float average;

    printf("Enter marks of 5 students:\n");

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for(int i = 1; i < 5; i++)
    {
        if(marks[i] > highest)
        {
            highest = marks[i];
        }

        if(marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    average = total / 5.0;

    printf("Total marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    return 0;
}
