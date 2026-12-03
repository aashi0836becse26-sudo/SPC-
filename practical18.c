#include <stdio.h>

int main()
{
    int a, b, c;
    int x = 12, y = 5;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);

    printf("\n--- Logical ---\n");
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b < 0) : %d\n", (a > 0 || b < 0));
    printf("!(a > b) : %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    c = a;
    c += b;
    printf("c = a; c += b -> c = %d\n", c);
    c -= 3;
    printf("c -= 3 -> c = %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    printf("a++ = %d\n", a++);
    printf("a after a++ = %d\n", a);
    printf("--b = %d\n", --b);

    printf("\n--- Bitwise (x = 12, y = 5) ---\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("~x = %d\n", ~x);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);
    return 0;
}
