#include <stdio.h>

int main()
{
    int n, original, temp;
    int digit, count = 0;
    int sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Negative numbers are not Armstrong numbers.");
        return 0;
    }

    original = n;
    temp = n;

    // Count the number of digits
    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }

    // Handle zero as a one-digit number
    if (count == 0)
    {
        count = 1;
    }

    temp = n;

    // Calculate the sum of digits raised to count
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == original)
    {
        printf("%d is an Armstrong number.", original);
    }
    else
    {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}
