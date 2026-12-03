a) Marks of students using 1D array:

#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, highest, lowest;
    float average;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / 5;

    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d", lowest);

    return 0;
}

b) Matrix addition using 2D array:

#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], sum[3][3], i, j;

    printf("Enter elements of first matrix (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
        scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
        scanf("%d", &b[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
        sum[i][j] = a[i][j] + b[i][j];

    printf("Sum of the matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", sum[i][j]);
        printf("\n");
    }

    return 0;
}
