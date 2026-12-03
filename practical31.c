#include <stdio.h>

struct Distance
{
    int feet;
    float inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter feet and inches of first distance: ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter feet and inches of second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12)
    {
        sum.feet = sum.feet + (int)(sum.inch / 12);
        sum.inch = sum.inch - 12 * (int)(sum.inch / 12);
    }

    printf("Sum of distances = %d feet %.1f inches", sum.feet, sum.inch);

    return 0;
}
