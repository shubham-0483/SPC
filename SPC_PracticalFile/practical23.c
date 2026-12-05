#include <stdio.h>

int main()
{
    int arr[100], n;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");

    for(int i = 0; i < n; i++)
    {
        int count = 0;

        for(int j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                count = 1;
                break;
            }
        }

        if(count == 0)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(arr[i] == arr[j])
                {
                    printf("%d ", arr[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if(found == 0)
    {
        printf("No duplicates found");
    }

    return 0;
}
