
#include <stdio.h>

void prime(int n)
{
    int i, count = 0;

    if(n < 2)
        return;

    for(i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
        {
            count++;
            break;
        }
    }

    if(count == 0)
        printf("%d ", n);
}

int main()
{
    int start, end, i;

    printf("Enter starting interval: ");
    scanf("%d", &start);

    printf("Enter ending interval: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);

    for(i = start; i <= end; i++)
    {
        prime(i);
    }

    return 0;
}
