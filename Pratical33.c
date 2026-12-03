#include <stdio.h>
int main()
{
    int n, i;
    int arr[100];
    int sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("%d\n", sum);
    printf("%.2f\n", (double)sum / n);
    return 0;
}
