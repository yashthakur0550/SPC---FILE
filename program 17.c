#include <stdio.h>
int main() {
    int rows = 6, cols = 6;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= cols; j++) {
            printf("%2d  ", i * j);
        }
        printf("\n"); // Move to the next line after each row
    }
    return 0;
}
