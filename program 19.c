#include <stdio.h>
#include <math.h>
int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    int limit = (int)sqrt((double)num);
    for (int i = 2; i <= limit; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int start, end;
    printf("Enter start and end of interval: ");
    scanf("%d %d", &start, &end);
    printf("Prime numbers between %d and %d:\n", start, end);
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
