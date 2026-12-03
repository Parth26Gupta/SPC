
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks from the user
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Checking whether marks are valid
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Please enter marks between 0 and 100.\n");
    }
    else
    {
        // Calculating grade using if-else-if ladder
        if (marks >= 90)
        {
            grade = 'A';
        }
        else if (marks >= 80)
        {
            grade = 'B';
        }
        else if (marks >= 70)
        {
            grade = 'C';
        }
        else if (marks >= 60)
        {
            grade = 'D';
        }
        else if (marks >= 40)
        {
            grade = 'E';
        }
        else
        {
            grade = 'F';
        }

        // Displaying grade
        printf("\nYour Marks: %d\n", marks);
        printf("Your Grade: %c\n", grade);

        // Displaying remarks using switch-case
        printf("Remarks: ");

        switch (grade)
        {
            case 'A':
                printf("Excellent Performance!\n");
                break;

            case 'B':
                printf("Very Good!\n");
                break;

            case 'C':
                printf("Good Performance!\n");
                break;

            case 'D':
                printf("Average Performance.\n");
                break;

            case 'E':
                printf("You Passed. Keep Improving!\n");
                break;

            case 'F':
                printf("Failed. Work Harder!\n");
                break;
        }
    }

    return 0;
}

