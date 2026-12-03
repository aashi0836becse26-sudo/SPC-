#include <stdio.h>
#include <string.h>

void reverse(char s[])          // reverses a string (like strrev)
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}

int main()
{
    char s1[100], s2[100];
    int choice, r;

    do
    {
        printf("\nMenu: 1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %d\n", (int)strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal (strcmp = %d)\n", r);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                reverse(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
