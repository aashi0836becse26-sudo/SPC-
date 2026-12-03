(a) Greatest of two numbers using ternary operators.


#include <stdio.h>

int main()
{
    int a, b, c, greatest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Greatest number = %d", greatest);

    return 0;
}

(b) Greatest of three numbers using If-Else statement:

#include <stdio.h>

int main()
{
    int a, b, c, greatest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
        greatest = a;
    else if (b >= a && b >= c)
        greatest = b;
    else
        greatest = c;

    printf("Greatest number = %d", greatest);

    return 0;
}
