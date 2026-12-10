#include <stdio.h>
int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n], printed[n];
    for (int i = 0; i < n; i++) {
        printed[i] = 0;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int found = 0;
    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        if (printed[i]) continue;

        int isDup = 0;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                isDup = 1;
                printed[j] = 1; // Avoid printing same duplicate again
            }
        }
        if (isDup) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
    return 0;
}
