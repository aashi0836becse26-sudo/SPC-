#include <stdio.h>

int main()
{
    int a, b;
    float f = 7.89;
    char ch = 'A';

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nInteger division     : %d / %d = %d\n", a, b, a / b);
    printf("With type casting    : %d / %d = %.2f\n", a, b, (float)a / b);

    printf("\nfloat to int         : (int)%.2f = %d\n", f, (int)f);
    printf("char to int (ASCII)  : '%c' = %d\n", ch, (int)ch);
    printf("int to char          : %d = '%c'\n", 100, (char)100);
    printf("char + int           : 'A' + 2 = %d, as char = '%c'\n", ch + 2, (char)(ch + 2));

    return 0;
}
