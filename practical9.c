a) Check whether an alphabet is a vowel or a consonant:

#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel", ch);
            break;
        default:
            printf("%c is a consonant", ch);
    }

    return 0;
}

b) Check whether a number is positive, negative or zero:

#include <stdio.h>

int main()
{
    int num, sign = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num > 0)
        sign = 1;
    if (num < 0)
        sign = -1;
    switch (sign)
    {
        case 1: printf("%d is positive", num); break;
        case -1: printf("%d is negative", num); break;
        case 0: printf("The number is zero"); break;
    }
    return 0;
}
