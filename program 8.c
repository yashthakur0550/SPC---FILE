: #include <stdio.h>
int main() {
    int num1 = 10, num2 = 25, num3 = 15;
    
    int max = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);
    printf("--- Ternary Operator (Max of Three) ---\n");
    printf("Numbers: %d, %d, %d\n", num1, num2, num3);
    printf("Maximum number is: %d\n\n", max);

    int whole_num = 65;
    float decimal_num = 9.75f;
  float converted_to_float = (float)whole_num;
     int converted_to_int = (int)decimal_num;
     char converted_to_char = (char)whole_num;
   printf("--- Type Casting ---\n");
    printf("int (%d) cast to float : %.2f\n", whole_num, converted_to_float);
    printf("float (%.2f) cast to int : %d\n", decimal_num, converted_to_int);
    printf("int (%d) cast to char  : %c\n", whole_num, converted_to_char);
    return 0;
}
