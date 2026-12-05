#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int performance[3];
};

int main()
{
    struct Employee emp[5];

    // Taking employee details
    for(int i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Name: ");
        scanf("%49s", emp[i].name);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);

        printf("Enter performance scores for 3 months:\n");

        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &emp[i].performance[j]);
        }
    }

    // Displaying employee details
    printf("\n--- Employee Information ---\n");

    for(int i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);

        printf("Performance Scores: ");

        for(int j = 0; j < 3; j++)
        {
            printf("%d ", emp[i].performance[j]);
        }

        printf("\n");
    }

    return 0;
}
