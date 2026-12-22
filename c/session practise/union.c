#include <stdio.h>
#include <string.h>

union student {
    char name[20];
    int age;
};

int main() {
    union student s1, s2;

    strcpy(s1.name, "prince");
    printf("First student:\n");
    printf("Name: %s\n", s1.name);
    printf("Size: %zu\n", sizeof(s1));

    strcpy(s2.name, "kartik");
    printf("\nSecond student:\n");
    printf("Name: %s\n", s2.name);
    printf("Size: %zu\n", sizeof(s2));

    printf("Address of name: %p\n", (void*)&s2.name);
    printf("Address of age: %p\n", (void*)&s2.age);

    return 0;
}