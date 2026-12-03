#include <stdio.h>

#define PI 3.14
#define RADIUS 5

int main()
{

    float area;

    area = PI * RADIUS * RADIUS;

    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);

    return 0;
}
