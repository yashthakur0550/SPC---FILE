#include <stdio.h>
int main() {
    int marks = 85;
    char grade;

    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Marks : %d\n", marks);
    printf("Grade : %c\n", grade);

    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Excellent!\n");
            break;
        case 'B':
            printf("Very Good!\n");
            break;
        case 'C':
            printf("Good Job!\n");
            break;
        case 'D':
            printf("Needs Improvement.\n");
            break;
        case 'F':
            printf("Fail. Try harder next time.\n");
            break;
        default:
            printf("Invalid grade.\n");
    }
    return 0;
}
