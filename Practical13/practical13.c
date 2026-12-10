#include <stdio.h>

int main()
{
    int num, remainder;
    int count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;

    if (temp < 0)
    {
        temp = -temp;
    }
    if (temp == 0)
    {
        count = 1;
    }

    while (temp > 0)
    {
        remainder = temp % 10;
        count++;
        reverse = reverse * 10 + remainder;

        temp = temp / 10;
    }
    if (num < 0)
    {
        reverse = -reverse;
    }

    printf("Original Number: %d\n", num);
    printf("Total Digits: %d\n", count);
    printf("Reverse Number: %d\n", reverse);

    return 0;
}

