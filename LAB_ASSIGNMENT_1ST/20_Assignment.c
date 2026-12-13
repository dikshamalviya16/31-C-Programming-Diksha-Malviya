#include <stdio.h>

int main()
{
    int n, original, remainder, sum = 0;
    int count = 0, temp, i, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        remainder = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
    {
        printf("Number is Armstrong");
    }
    else
    {
        printf("Number is not Armstrong");
    }

    return 0;
}
