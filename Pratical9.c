#include <stdio.h>

int main() {
    int N, command;
    int balance = 0;
    int waterStock = 10, juiceStock = 8, sandwichStock = 5;
    int totalSales = 0, unitsSold = 0;
    int successfulPurchases = 0, failedPurchases = 0;

    int amount, productCode, quantity;
    int price, availableStock, totalCost, validProduct;
    int i;

    scanf("%d", &N);

    for (i = 0; i < N; i++) {
        scanf("%d", &command);

        switch (command) {

            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 || amount == 50 ||
                    amount == 100 || amount == 200) {
                    balance = balance + amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &productCode, &quantity);

                validProduct = 1;

                /* Select product using switch-case */
                switch (productCode) {
                    case 1:
                        price = 20;
                        availableStock = waterStock;
                        break;

                    case 2:
                        price = 35;
                        availableStock = juiceStock;
                        break;

                    case 3:
                        price = 50;
                        availableStock = sandwichStock;
                        break;

                    default:
                        validProduct = 0;
                }

                if (validProduct == 0) {
                    printf("INVALID PRODUCT\n");
                    failedPurchases++;
                } else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failedPurchases++;
                } else if (quantity > availableStock) {
                    printf("INSUFFICIENT STOCK\n");
                    failedPurchases++;
                } else {
                    totalCost = price * quantity;

                    if (balance < totalCost) {
                        printf("INSUFFICIENT BALANCE\n");
                        failedPurchases++;
                    } else {
                        balance = balance - totalCost;
                        totalSales = totalSales + totalCost;
                        unitsSold = unitsSold + quantity;
                        successfulPurchases++;

                        switch (productCode) {
                            case 1:
                                waterStock = waterStock - quantity;
                                break;

                            case 2:
                                juiceStock = juiceStock - quantity;
                                break;

                            case 3:
                                sandwichStock = sandwichStock - quantity;
                                break;
                        }

                        printf("PURCHASE SUCCESS\n");
                    }
                }
                break;

            case 3:
                scanf("%d %d", &productCode, &quantity);

                validProduct = 1;

                switch (productCode) {
                    case 1:
                        availableStock = waterStock;
                        break;

                    case 2:
                        availableStock = juiceStock;
                        break;

                    case 3:
                        availableStock = sandwichStock;
                        break;

                    default:
                        validProduct = 0;
                }

                if (validProduct == 0) {
                    printf("INVALID PRODUCT\n");
                } else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                } else if (availableStock + quantity > 20) {
                    printf("STOCK LIMIT EXCEEDED\n");
                } else {
                    switch (productCode) {
                        case 1:
                            waterStock = waterStock + quantity;
                            break;

                        case 2:
                            juiceStock = juiceStock + quantity;
                            break;

                        case 3:
                            sandwichStock = sandwichStock + quantity;
                            break;
                    }

                    printf("RESTOCK SUCCESS\n");
                }
                break;

            case 4:
                if (balance > 0) {
                    printf("REFUND %d\n", balance);
                    balance = 0;
                } else {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", balance);
                printf("STOCK %d %d %d\n",
                       waterStock, juiceStock, sandwichStock);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n", balance);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successfulPurchases);
    printf("FAILED PURCHASES %d\n", failedPurchases);
    printf("FINAL STOCK %d %d %d\n",
           waterStock, juiceStock, sandwichStock);

    return 0;
}
