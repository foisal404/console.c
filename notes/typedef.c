#include <stdio.h>

typedef enum { MON, TUE, WED, THU, FRI, SAT, SUN } Weekday;
typedef int Number;
typedef char String[50];
typedef struct {
    int id;
    char name[50];
    float gpa;
} Student; 

int main() {
    Student s1 = {1, "Alice", 3.75};
    Weekday today = FRI;   
    String name="Jack Loo";
    Number count=5;
    printf("Day number: %d\n", today); // prints 4
    printf("%s\n",name);
    printf("%d",count);
    return 0;
}

// typedef = gives a new name (alias) for a type.

// So typedef enum = creates a new type name for the enumeration.

// This way, we don’t need to write enum each time we declare a variable.