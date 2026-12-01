#include <stdio.h>

int main()
{
    int balance, amount, pin;

    printf("Enter balance: ");
    scanf("%d", &balance);

    printf("Enter amount: ");
    scanf("%d", &amount);

    printf("Enter PIN flag (1 for correct, 0 for wrong): ");
    scanf("%d", &pin);

    if (balance < 0 || pin < 0 || pin > 1)
    {
        printf("Invalid input");
    }
    else
    {
        if (pin == 0)
        {
            printf("Incorrect PIN");
        }
        else
        {
            if (amount <= 0 || amount % 100 != 0)
            {
                printf("Invalid amount");
            }
            else
            {
                if (amount > balance)
                {
                    printf("Insufficient balance");
                }
                else
                {
                    balance = balance - amount;
                    printf("Remaining balance = %d", balance);
                }
            }
        }
    }

    return 0;
}
