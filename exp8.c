#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f;
    char ch;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);


    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    f = (float)a;
    printf("Integer to Float = %.2f\n", f);

    ch = (char)65;
    printf("Integer to Character = %c\n", ch);

    printf("Character to Integer = %d\n", (int)ch);

    return 0;
}