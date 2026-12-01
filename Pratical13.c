#include <stdio.h>

int main() {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if ((n % 3 == 0 && n % 5 != 0) ||
        (n % 5 == 0 && n % 3 != 0)) {
        printf("Yes");
    } else {
        printf("No");
    }

    return 0;
}
