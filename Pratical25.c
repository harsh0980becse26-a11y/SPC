#include <stdio.h>

int main() {
    int n, i, cmd, a, pc, q, p, s, cost;
    int bal = 0, w = 10, j = 8, sa = 5;
    int sales = 0, sold = 0, success = 0, fail = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &cmd);

        switch (cmd) {
            case 1:
                scanf("%d", &a);
                if (a == 10 || a == 20 || a == 50 || a == 100 || a == 200) {
                    bal += a;
                    printf("MONEY ADDED\n");
                } else
                    printf("INVALID AMOUNT\n");
                break;

            case 2:
                scanf("%d%d", &pc, &q);
                s = -1;

                switch (pc) {
                    case 1: p = 20; s = w; break;
                    case 2: p = 35; s = j; break;
                    case 3: p = 50; s = sa; break;
                }

                if (s == -1) {
                    printf("INVALID PRODUCT\n");
                    fail++;
                } else if (q <= 0) {
                    printf("INVALID QUANTITY\n");
                    fail++;
                } else if (q > s) {
                    printf("INSUFFICIENT STOCK\n");
                    fail++;
                } else if (bal < p * q) {
                    printf("INSUFFICIENT BALANCE\n");
                    fail++;
                } else {
                    cost = p * q;
                    bal -= cost;
                    sales += cost;
                    sold += q;
                    success++;

                    if (pc == 1) w -= q;
                    else if (pc == 2) j -= q;
                    else sa -= q;

                    printf("PURCHASE SUCCESS\n");
                }
                break;

            case 3:
                scanf("%d%d", &pc, &q);
                s = -1;

                switch (pc) {
                    case 1: s = w; break;
                    case 2: s = j; break;
                    case 3: s = sa; break;
                }

                if (s == -1)
                    printf("INVALID PRODUCT\n");
                else if (q <= 0)
                    printf("INVALID QUANTITY\n");
                else if (s + q > 20)
                    printf("STOCK LIMIT EXCEEDED\n");
                else {
                    if (pc == 1) w += q;
                    else if (pc == 2) j += q;
                    else sa += q;

                    printf("RESTOCK SUCCESS\n");
                }
                break;

            case 4:
                if (bal > 0) {
                    printf("REFUND %d\n", bal);
                    bal = 0;
                } else
                    printf("NO BALANCE\n");
                break;

            case 5:
                printf("BALANCE %d\n", bal);
                printf("STOCK %d %d %d\n", w, j, sa);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n", bal);
    printf("TOTAL SALES %d\n", sales);
    printf("UNITS SOLD %d\n", sold);
    printf("SUCCESSFUL PURCHASES %d\n", success);
    printf("FAILED PURCHASES %d\n", fail);
    printf("FINAL STOCK %d %d %d\n", w, j, sa);

    return 0;
}
