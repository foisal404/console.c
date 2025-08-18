#include <stdio.h>

enum Weekday { MON, TUE, WED, THU, FRI, SAT, SUN };

int main() {
    enum Weekday today = WED;
    printf("Today is %d\n", today); // prints 2 
    return 0;
}
// enum = Enumeration

// Used to assign names to integral constants to make code more readable.

// Default values start from 0 and increment by 1.
