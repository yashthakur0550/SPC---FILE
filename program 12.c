#include <stdio.h>
int main() {
    int num = 153;
    int original_num = num;
    int remainder = 0;
    int result = 0;

    for (int temp = num; temp > 0; temp /= 10) {
        remainder = temp % 10;                     
        result += remainder * remainder * remainder;
    }
    if (result == original_num) {
        printf("%d is an Armstrong number.\n", original_num);
    } else {
        printf("%d is NOT an Armstrong number.\n", original_num);
    }
    return 0;
}
