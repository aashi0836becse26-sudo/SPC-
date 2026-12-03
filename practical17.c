#include <stdio.h>

int main()
{
    short s = 3200;
    unsigned int u = 4000;
    long int l = 900000;
    float f = 5.5;
    double d = 2.25;

    printf("Size of char = %lu byte\n", sizeof(char));
    printf("Size of short = %lu bytes\n", sizeof(short));
    printf("Size of int = %lu bytes\n", sizeof(int));
    printf("Size of unsigned int = %lu bytes\n", sizeof(unsigned int));
    printf("Size of long int = %lu bytes\n", sizeof(long int));
    printf("Size of float = %lu bytes\n", sizeof(float));
    printf("Size of double = %lu bytes\n", sizeof(double));

    printf("\nshort = %d, unsigned int = %u, long int = %ld\n", s, u, l);

    printf("\nfloat + double = %.2f\n", f + d);
    printf("float * double = %.2f\n", f * d);
    printf("17 / 5 = %d, 17 %% 5 = %d\n", 17 / 5, 17 % 5);
    return 0;
}
