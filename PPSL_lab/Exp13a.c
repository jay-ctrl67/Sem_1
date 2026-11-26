#include <stdio.h>

struct Student {
    char rollno[10];
    char name[30];
    float marks;
};

int main() {
    struct Student s;

    printf("Enter roll number: ");
    scanf("%s", s.rollno);
    printf("Enter name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nRoll No: %s\n", s.rollno);
    printf("Name   : %s\n", s.name);
    printf("Marks  : %.2f\n", s.marks);
    return 0;
}