#include <stdio.h>
int main() {
    int student_age = 20;
    float item_price = 14.50f;
    char blood_group = 'O';

    const int max_score = 100;

    printf("--- Variables and Constants ---\n");
    printf("Student Age : %d\n", student_age);
    printf("Item Price  : $%.2f\n", item_price);
    printf("Blood Group : %c\n", blood_group);
    printf("Max Score   : %d (Constant)\n", max_score);
        return 0;
}
