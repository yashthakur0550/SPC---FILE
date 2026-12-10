#include <stdio.h>
int main() {
    int a = 10, b = 3;
    printf("--- Arithmetic ---\n");
    printf("Add      : %d + %d = %d\n", a, b, a + b);
    printf("Subtract : %d - %d = %d\n", a, b, a - b);
    printf("Multiply : %d * %d = %d\n", a, b, a * b);
    printf("Divide   : %d / %d = %d\n", a, b, a / b);
    printf("Remainder: %d %% %d = %d\n\n", a, b, a % b);

    printf("--- Relational ---\n");
    printf("Is %d > %d?  : %d\n", a, b, a > b);
    printf("Is %d == %d? : %d\n\n", a, b, a == b);

    int x = 1, y = 0;
    printf("--- Logical ---\n");
    printf("AND (1 && 0) : %d\n", x && y);
    printf("OR  (1 || 0) : %d\n", x || y);
    printf("NOT (!0)     : %d\n\n", !y);

    int c = 5;
    printf("--- Assignment ---\n");
    printf("Initial c    : %d\n", c);
    c += 3;
    printf("After c += 3 : %d\n\n", c);
    int d = 5;
    printf("--- Increment / Decrement ---\n");
    printf("Original d   : %d\n", d);
    printf("Post-inc d++ : %d\n", d++); 
    printf("Now d value  : %d\n\n", d);
    int p = 5;
    int q = 3; 
    printf("--- Bitwise ---\n");
    printf("Bitwise AND (5 & 3) : %d\n", p & q);
    printf("Bitwise OR  (5 | 3) : %d\n", p | q); 
    return 0;
}
