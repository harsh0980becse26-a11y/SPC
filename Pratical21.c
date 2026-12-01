#include <stdio.h>

int main() {
    int marks;
    float annualIncome;

    printf("Enter marks (0 to 100): ");
    scanf("%d", &marks);

    printf("Enter annual income: ");
    scanf("%f", &annualIncome);

    if(marks<0 || marks>100){
        printf("Invalid marks\n");
    }
    if(annualIncome<0){
        printf("Invalid annual income\n");
    }
    else if(marks>=85 && annualIncome<300000){
        printf("scholardhip awared");
    }
        else
        {
            printf("scholarship not awared");
        }
        return 0;
    }
