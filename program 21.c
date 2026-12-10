#include <stdio.h>
int globalCount = 50; // Definition of external variable

void demoFunction() {
    auto int a = 10;          // Automatic local variable
    static int s = 0;         // Retains value between calls
    register int r = 5;       // Hint for register storage
    extern int globalCount;   // Refers to globalCount

    s += 10;
    globalCount += 5;

    printf("auto a = %d, static s = %d, register r = %d, extern globalCount = %d\n",
           a, s, r, globalCount);
}
int main() {
    printf("Calling demoFunction first time:\n");
    demoFunction();

    printf("Calling demoFunction second time:\n");
    demoFunction();
    return 0;
}
