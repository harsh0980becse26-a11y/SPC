#include<stdio.h>
int main() {
    int pin, tries;
    for (tries = 1; tries <= 3; tries++) {
        printf("Enter PIN: ");
        scanf("%d", &pin);
        if (pin == 4321) {
            printf("Access Granted");
            break;
        }
        printf("Wrong PIN. Attempts left: %d\n", 3 - tries);
    }
    if (tries > 3) printf("Card Blocked");
    return 0;
}
