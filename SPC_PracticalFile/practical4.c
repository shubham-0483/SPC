#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    float total = m1 + m2 + m3;
    float average = total / 3;




    printf("\n----- Student Details -----\n");

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1 Marks: %.2f\n", m1);
    printf("Subject 2 Marks: %.2f\n", m2);
    printf("Subject 3 Marks: %.2f\n", m3);
    printf("Total Marks = %.2f\n", total);
printf("Average Marks = %.2f\n", average);

    return 0;
}
