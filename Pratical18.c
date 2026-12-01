#include <stdio.h>

int main() {
    int number;
    int found = 0;

    scanf("%d", &number);
    if (number > 0) {
        printf("Positive\n");
        found = 1;
    }

    if (number % 2 == 0) {
        printf("Even\n");
        found = 1;
    }

    if (number % 5 == 0) {
        printf("Divisible by 5\n");
        found = 1;
    }
    if (found == 0) {
        printf("None\n");
    }

    return 0;
}
