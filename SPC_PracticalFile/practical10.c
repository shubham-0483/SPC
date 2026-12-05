#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
    }
    else
    {
        if (marks >= 90)
        {
            grade = 'A';
        }
        else if (marks >= 75)
        {
            grade = 'B';
        }
        else if (marks >= 60)
        {
            grade = 'C';
        }
        else if (marks >= 40)
        {
            grade = 'D';
        }
        else
        {
            grade = 'F';
        }

        printf("\nYour Grade: %c\n", grade);

        switch (grade)
        {
            case 'A':
                printf("Remark: Excellent!");
                break;

            case 'B':
                printf("Remark: Very Good!");
                break;

            case 'C':
                printf("Remark: Good!");
                break;

            case 'D':
                printf("Remark: Needs Improvement!");
                break;

            case 'F':
                printf("Remark: Fail. Work Hard!");
                break;
        }
    }

    return 0;
}
