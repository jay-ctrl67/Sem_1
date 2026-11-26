#include <stdio.h>
struct Student 
{
    char rollno[10];
    char name[30];
    float marks;
};
void update(struct Student *p) {
    printf("\nMarks before update: %.2f\n", p->marks);
    p->marks = p->marks + 5;          // modify marks using arrow operator
    printf("Marks inside function: %.2f\n", p->marks);
}
int main() {
    struct Student s;
    printf("Enter roll number: ");
    scanf("%s", s.rollno);
    printf("Enter name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    update(&s);                       // pass address of structure

    printf("\nUpdated Marks: %.2f\n", s.marks);
    return 0;
}