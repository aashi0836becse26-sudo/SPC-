#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade   : %c\n", grade);

    switch (grade)
    {
        case 'A': printf("Remarks : Outstanding"); break;
        case 'B': printf("Remarks : Very Good"); break;
        case 'C': printf("Remarks : Good"); break;
        case 'D': printf("Remarks : Satisfactory"); break;
        default:  printf("Remarks : Fail - Try Again");
    }

    return 0;
}
