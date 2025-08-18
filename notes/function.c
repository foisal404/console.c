#include <stdio.h>

// Function declaration (prototype)
int multiply(int, int);

int main() {
    int result = multiply(4, 6);  
    printf("Result = %d\n", result);
    return 0;
}

// Function definition
int multiply(int x, int y) {
    return x * y;
}
