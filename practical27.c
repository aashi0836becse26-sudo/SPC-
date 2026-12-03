#include <stdio.h>

int main()
{
    int arr[50], n, i, j, k, found, printed;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    found = 0;
    for (i = 0; i < n; i++)
    {
        printed = 0;
        for (k = 0; k < i; k++)          // already reported?
        {
            if (arr[k] == arr[i])
            {
                printed = 1;
                break;
            }
        }
        if (printed)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found");

    return 0;
}
