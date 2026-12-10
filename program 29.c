:  #include <stdio.h>
struct Employee {
    int id;
    char name[50];          // Array within structure (string)
    float monthlySalary[3]; // Array within structure (3 months' salary)
};
int main() {
    struct Employee emp[5]; // Array of structures (5 employees)
    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", emp[i].name);
        for (int m = 0; m < 3; m++) {
            printf("Month %d Salary: ", m + 1);
            scanf("%f", &emp[i].monthlySalary[m]);
        }
   }
    printf("\n--- Employee Summary (3-Month Total) ---\n");
    for (int i = 0; i < 5; i++) {
        float total = 0.0f;
        for (int m = 0; m < 3; m++) {
            total += emp[i].monthlySalary[m];      }
        printf("ID: %d | Name: %s | 3-Month Total Salary: %.2f\n",
               emp[i].id, emp[i].name, total);}
    return 0;}
