#include <stdio.h>

// Defining a structure
// like object in other language 
struct Student {
    int id;
    char name[50];
    float gpa;
};

int main() {
    struct Student s1 = {1, "Alice", 3.75};

    printf("ID: %d\n", s1.id);
    printf("Name: %s\n", s1.name);
    printf("GPA: %.2f\n", s1.gpa);

    return 0;
}
