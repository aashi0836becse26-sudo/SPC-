#include <stdio.h>

int main()
{
    int num, temp, digit, digits = 0, sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
        {
            power = power * digit;
        }
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number", num);
    else
        printf("%d is not an Armstrong number", num);

    return 0;
}
