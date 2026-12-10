#include <stdio.h>

// Creating a structure for complex numbers
struct Complex
{
    float real;
    float imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    // Taking first complex number
    printf("Enter first complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c1.imaginary);

    // Taking second complex number
    printf("\nEnter second complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c2.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c2.imaginary);

    // Adding real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // Displaying the result
    printf("\nSum of Complex Numbers = %.2f + %.2fi\n",
           sum.real, sum.imaginary);

    return 0;
}

