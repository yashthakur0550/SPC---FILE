#include <stdio.h>
int main() {
    int n = 10, first = 0, second = 1, next;
    for (int i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
