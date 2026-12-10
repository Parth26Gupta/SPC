#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

  if (n < 1)
    {
        printf("Please enter a positive natural number.\n");
    }
    else
    {
        while (i <= n)
        {
            sum = sum + i;
            i++;
        }
        printf("Sum of first %d natural numbers = %d\n", n, sum);
    }

    return 0;
}

