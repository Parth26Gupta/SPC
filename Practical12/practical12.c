#include <stdio.h>

int main()
{
    int num, original, remainder;
    int sum = 0, digits = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    for (int temp = num; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    for (int temp = num; temp > 0; temp = temp / 10)
    {
        remainder = temp % 10;

        int power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
    }
    if (sum == original)
    {
        printf("%d is an Armstrong number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}

