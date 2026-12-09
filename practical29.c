#include <stdio.h>
struct Employee
{
    int id;
    char name[30];
    float salary;
};

int main()
{
    struct Employee e[5];
    int i:
    // Input employee details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter Name: ");
        scanf("%s", e[i].name);
        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }
    // Display employee details
    printf("\n--- Employee Details ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f\n", e[i].salary);
    }
    return 0;
}
