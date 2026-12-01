#include <stdio.h>

int main() {
    int amount, member;
    scanf("%d %d", &amount, &member);
    if (amount < 0 || (member != 0 && member != 1)) {
        printf("Invalid input");
    }
    else {
        if (amount >= 1000) {
            printf("Delivery fee: Rs. 0");
        }
        else {
            if (member == 1 && amount >= 500) {
                printf("Delivery fee: Rs. 0");
            }
            else {
                printf("Delivery fee: Rs. 50");
            }
        }
    }

    return 0;
}
