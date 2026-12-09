#include <stdio.h>
int main()
{
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;
    // Input marks
    printf("Enter marks of 5 students:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }
    highest = marks[0];
    lowest = marks[0];
    // Calculate total, highest and lowest
    for(i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if(marks[i] > highest)
            highest = marks[i];
        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;
    // Display result
    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    return 0;
}


 
