#include <stdio.h>
int main() {
    int score = 95;
    unsigned int positive_only = 10;
    float price = 5.5f;
    char letter = 'A';
    printf("--- Sizes ---\n");
    printf("Size of int   : %d byte(s)\n", sizeof(score));
    printf("Size of float : %d byte(s)\n", sizeof(price));
    printf("Size of char  : %d byte(s)\n\n", sizeof(letter));

    int a = 10;
    int b = 4;

    printf("--- Math ---\n");
    printf("Add      : %d + %d = %d\n", a, b, a + b);
    printf("Subtract : %d - %d = %d\n", a, b, a - b);
    printf("Multiply : %d * %d = %d\n", a, b, a * b);
    printf("Divide   : %d / %d = %d\n", a, b, a / b);
      return 0;
}
