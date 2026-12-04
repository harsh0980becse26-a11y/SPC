
#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    double c = 15.75;
    char d = 'A';
    short int x = 20;
    long int y = 50000;
    unsigned int z = 100;
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.2lf\n", c);
    printf("Character = %c\n", d);
    printf("\n--- Sizes of Data Types ---\n");
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));
    printf("\n--- Arithmetic Operations ---\n");
    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);
    printf("Modulus = %d\n", a % 3);

    return 0;
}
