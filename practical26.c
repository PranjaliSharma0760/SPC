#include <stdio.h>
struct Student
{
    int roll_no;
    char name[50];
    float marks;
};
int main()
{
    struct Student s[5];
    int i;
    // Input student details
    printf("Enter details of 5 students:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Roll Number: ");
        scanf("%d", &s[i].roll_no);
        printf("Enter Name: ");
        scanf("%s", s[i].name);
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
    // Display student details
    printf("\n--- Student Details ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nRoll Number: %d", s[i].roll_no);
        printf("\nName: %s", s[i].name);
        printf("\nMarks: %.2f\n", s[i].marks);
    }
    return 0;
}
