#include <stdio.h>

int main() {
    int attendance;
    int medicalCertificate;

    printf("Enter attendance percentage: ");
    scanf("%d", &attendance);

    if (attendance < 0 || attendance > 100) {
        printf("Invalid attendance percentage.");
    }
    else {
        printf("Medical certificate? (1 = Yes, 0 = No): ");
        scanf("%d", &medicalCertificate);

        if (attendance >= 75) {
            printf("Eligible");
        }
        else if (attendance >= 65 && medicalCertificate == 1) {
            printf("Eligible");
        }
        else {
            printf("Not Eligible");
        }
    }

    return 0;
}
