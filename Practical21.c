#include <stdio.h>

// Global variable for extern demonstration
int globalVar = 100;

void demonstrateStatic(int callNum) {
    static int count = 0; // Retains value across function calls
    count++;
    printf("Static variable (call %d): %d\n", callNum, count);
}

int main() {
    // auto storage class (default for local variables)
    auto int localVar = 10;
    printf("Auto variable (local): %d\n", localVar);

    // static storage class demonstration
    demonstrateStatic(1);
    demonstrateStatic(2);

    // register storage class (hints compiler to store in CPU register)
    register int regVar = 50;
    printf("Register variable: %d\n", regVar);

    // extern storage class (accesses global variable)
    extern int globalVar;
    printf("Extern variable (global): %d\n", globalVar);

    return 0;
}
