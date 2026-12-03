a) First 10 Fibonacci numbers:

#include <stdio.h>

int main()
{
    int a = 0, b = 1, next, i;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}

b) Sum of even numbers till N:

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }

    printf("Sum of even numbers till %d = %d", n, sum);

    return 0;
}

c) Use of break, continue and goto:

#include <stdio.h>

int main()
{
    int i;

    printf("Using continue and break:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;           // skip 3
        if (i == 8)
            break;              // stop the loop at 8
        printf("%d ", i);
    }
    printf("\nLoop stopped at i = %d\n", i);

    printf("\nUsing goto:\n");
    i = 1;
repeat:
    if (i > 5)
        goto end;
    printf("%d ", i);
    i++;
    goto repeat;
end:
    printf("\nExited the loop using goto");

    return 0;
}
