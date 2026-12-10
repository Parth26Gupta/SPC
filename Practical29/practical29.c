#include <stdio.h>

// Creating structure for employee
struct Employee
{
    int id;
    char name[50];  // Array within structure
    int age;
    float salary;
};

int main()
{
    // Array of structures for five employees
    struct Employee emp[5];

    int i;

    // Taking employee information
    printf("Enter Details of Five Employees:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter Employee Age: ");
        scanf("%d", &emp[i].age);

        printf("Enter Employee Salary: ");
        scanf("%f", &emp[i].salary);
    }

    // Displaying employee information
    printf("\n===== EMPLOYEE DETAILS =====\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Employee ID: %d\n", emp[i].id);
        printf("Employee Name: %s\n", emp[i].name);
        printf("Employee Age: %d\n", emp[i].age);
        printf("Employee Salary: %.2f\n", emp[i].salary);
    }

    return 0;
}

