#include <stdio.h>
struct Complex
{
    int real;
    int img;
};
int main()
{
    struct Complex c1, c2, sum;
    // Input first complex number
    printf("Enter first complex number:\n");
    printf("Enter real part: ");
    scanf("%d", &c1.real);
    printf("Enter imaginary part: ");
    scanf("%d", &c1.img);
    // Input second complex number
    printf("\nEnter second complex number:\n");
    printf("Enter real part: ");
    scanf("%d", &c2.real);
    printf("Enter imaginary part: ");
    scanf("%d", &c2.img);
    // Add complex numbers
    sum.real = c1.real + c2.real;
    sum.img = c1.img + c2.img;

    // Display result
    printf("\nSum = %d + %di", sum.real, sum.img);
    return 0;
}
