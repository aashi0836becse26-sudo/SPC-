#include <stdio.h>

#define COLLEGE "Chitkara University"

int global_count = 100;      // global variable

int main()
{
    int student_age = 18;
    float cgpa = 8.75;
    double pi_value = 3.14159265;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("College      : %s\n", COLLEGE);
    printf("Age (int)    : %d\n", student_age);
    printf("CGPA (float) : %.2f\n", cgpa);
    printf("Pi (double)  : %.8lf\n", pi_value);
    printf("Grade (char) : %c\n", grade);
    printf("Max marks    : %d\n", MAX_MARKS);
    printf("Global var   : %d\n", global_count);

    {
        int student_age = 25;     // local variable of inner block
        printf("Inner block age : %d\n", student_age);
    }
    printf("Outer block age : %d\n", student_age);

    return 0;
}
