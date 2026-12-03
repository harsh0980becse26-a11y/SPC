#include <stdio.h>
int main(void) {
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n / 2; i++) {
        int sum = 0;
        for (int j = i; sum < n; j++) {
            sum = sum + j;
            if (sum == n) {
                for (int k = i; k <= j; k++) {
                    if (k > i) printf(" ");
                    printf("%d", k);
                }
                printf("\n");
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
