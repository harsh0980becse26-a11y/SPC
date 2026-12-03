#include <stdio.h>
int main(void) {
    int l, r, found = 0;
    scanf("%d %d", &l, &r);
    for (int i = l; i <= r; i++) {
        int n = i;
        while (n != 1 && n != 4) {
            int sum = 0;
            while (n > 0) {
                sum = sum + (n % 10) * (n % 10);
                n = n / 10;
            }
            n = sum;
        }
        if (n == 1) {
            if (found) printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) printf("-1");
    printf("\n");
    return 0;
}
