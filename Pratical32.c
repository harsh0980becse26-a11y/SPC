#include <stdio.h>
int main() {
    int n, i, a[100];
    scanf("%d", &n);
    int max;
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (i == 0 || a[i] > max)
            max = a[i];                  
    }
    int minDiff = 0;                     
    for (i = 0; i < n; i++) {
        int diff = max - a[i];
        if (diff > 0 && (minDiff == 0 || diff < minDiff))
            minDiff = diff;
    }
    if (minDiff == 0)
        printf("-1\n");
    else
        printf("%d\n", max - minDiff);
    return 0;
}
