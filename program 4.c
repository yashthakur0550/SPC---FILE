: #include <stdio.h>
int main() {
    char name[50];
    int age;
    float mark1, mark2, mark3;
 // Taking user input
    printf("Enter your name: ");
    scanf("%s", name); // Reads a single-word name

    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks for 3 subjects (separated by space): ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);

    printf("\n--- Student Details ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d years\n", age);
    printf("Marks : %.2f, %.2f, %.2f\n", mark1, mark2, mark3);
    printf("-----------------------\n");
 return 0;
}
