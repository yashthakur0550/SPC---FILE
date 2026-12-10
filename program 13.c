: #include <stdio.h>
int main() {
    int num = 12345;
    int original_num = num;
    int count = 0;
    int reverse = 0;

    int temp = num;
    while (temp > 0) {
        count++;
        temp /= 10; 
    }
    temp = num;
    while (temp > 0) {
        int remainder = temp % 10;          
        reverse = (reverse * 10) + remainder;
        temp /= 10;                         
    }
    printf("Original Number : %d\n", original_num);
    printf("Digit Count     : %d\n", count);
    printf("Reversed Number : %d\n", reverse);
    return 0;
}
