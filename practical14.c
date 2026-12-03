a) Right-angled triangle pattern:

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

b) Pyramid pattern:

#include <stdio.h>

int main()
{
    int i, j, space;

    for (i = 1; i <= 6; i++)
    {
        for (space = 1; space <= 6 - i; space++)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
