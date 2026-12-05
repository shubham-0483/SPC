#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverseString(char str[])
{
    int length = strlen(str);
    int start = 0;
    int end = length - 1;
    char temp;

    while(start < end)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }
}

int main()
{
    char str1[200], str2[100];
    char copy[200], concat[200];
    int choice;

    do
    {
        printf("\n--- STRING OPERATIONS ---\n");
        printf("1. Find string length\n");
        printf("2. Copy a string\n");
        printf("3. Concatenate two strings\n");
        printf("4. Compare two strings\n");
        printf("5. Reverse a string\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%199s", str1);

                printf("Length = %lu\n",
                       (unsigned long)strlen(str1));
                break;

            case 2:
                printf("Enter a string: ");
                scanf("%199s", str1);

                strcpy(copy, str1);

                printf("Copied string = %s\n", copy);
                break;

            case 3:
                printf("Enter first string: ");
                scanf("%199s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                strcpy(concat, str1);
                strcat(concat, str2);

                printf("Concatenated string = %s\n", concat);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%199s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                if(strcmp(str1, str2) == 0)
                {
                    printf("Both strings are equal\n");
                }
                else
                {
                    printf("Strings are not equal\n");
                }
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%199s", str1);

                reverseString(str1);

                printf("Reversed string = %s\n", str1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}
