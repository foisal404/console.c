#include <stdio.h>

int main() {
    int num = 10;

    if (num > 0) {
        printf("Number is positive\n");
    } else if (num < 0) {
        printf("Number is negative\n");
    } else {
        printf("Number is zero\n");
    }

    // Using ternary operator
    (num >= 0) ? printf("Non-negative\n") : printf("Negative\n");

    return 0;
}
