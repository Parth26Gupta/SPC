#include <stdio.h>

int main()
{
    int a, b, c, max;

    // Taking three numbers from the user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding the maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Demonstrating type casting
    int num = 10;
    float value = 5.75;
    char ch = 'A';

    printf("\nType Casting:\n");

    // Converting int into float
    float x = (float)num;
    printf("Integer to Float = %.2f\n", x);

    // Converting float into int
    int y = (int)value;
    printf("Float to Integer = %d\n", y);

    // Converting char into int
    int z = (int)ch;
    printf("Character to Integer = %d\n", z);

    // Converting int into char
    char letter = (char)66;
    printf("Integer to Character = %c\n", letter);

    return 0;
}
