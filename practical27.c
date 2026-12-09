#include <stdio.h>
struct Distance
{
    int feet;
    int inch;
};
int main()
{
    struct Distance d1, d2, sum;
    // Input first distance
    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%d", &d1.inch);
    // Input second distance
    printf("\nEnter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%d", &d2.inch);
    // Add distances
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches into feet
    if(sum.inch >= 12)
    {
        sum.feet = sum.feet + sum.inch / 12;
        sum.inch = sum.inch % 12;
    }
    // Display result
    printf("\nTotal Distance = %d feet %d inches",
           sum.feet, sum.inch);

    return 0;
}
