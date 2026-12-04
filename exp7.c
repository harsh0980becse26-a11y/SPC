#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    printf("--- Arithmetic Operators ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    printf("\n--- Relational Operators ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("\n--- Logical Operators ---\n");
    printf("AND = %d\n", a > 5 && b < 10);
    printf("OR = %d\n", a < 5 || b < 10);
    printf("NOT = %d\n", !(a > b));
    printf("\n--- Assignment Operators ---\n");
    int x = 10;
    x += 5;
    printf("x += 5: %d\n", x);
    x -= 3;
    printf("x -= 3: %d\n", x);
    x *= 2;
    printf("x *= 2: %d\n", x);
    x /= 4;
    printf("x /= 4: %d\n", x);
    printf("\n--- Increment/Decrement ---\n");
    int n = 5;
    printf("Initial value = %d\n", n);
    printf("Increment = %d\n", ++n);
    printf("Decrement = %d\n", --n);
    printf("\n--- Bitwise Operators ---\n");
    printf("AND = %d\n", a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}
