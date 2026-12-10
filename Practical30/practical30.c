#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], result[200];
    int choice;

    do
    {
        // Displaying menu
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                printf("Length of string = %lu\n",
                       (unsigned long)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                // Copy first string into result
                strcpy(result, str1);

                // Join second string
                strcat(result, str2);

                printf("Concatenated string = %s\n", result);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                strcpy(result, str1);

                printf("Copied string = %s\n", result);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if (strcmp(str1, str2) == 0)
                {
                    printf("Both strings are equal.\n");
                }
                else
                {
                    printf("Both strings are not equal.\n");
                }
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                // Reverse the string manually
                int len = strlen(str1);

                printf("Reversed string = ");

                for (int i = len - 1; i >= 0; i--)
                {
                    printf("%c", str1[i]);
                }

                printf("\n");
                break;

            case 6:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}

