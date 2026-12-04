#include <stdio.h>

int main()
{
    int n, temp, digit;
    int count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Total digits = %d\n", count);
    printf("Reverse number = %d\n", reverse);

    return 0;
}