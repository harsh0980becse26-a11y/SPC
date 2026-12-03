#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    int num = 1;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            for (int j = 0; j < i; j++) {
                printf("%d", num + j);
                if (j < i - 1) printf(" ");
            }
        } else {
            for (int j = i - 1; j >= 0; j--) {
                printf("%d", num + j);
                if (j > 0) printf(" ");
            }
        }
        printf("\n");
        num = num + i;
    }
    return 0;
}
