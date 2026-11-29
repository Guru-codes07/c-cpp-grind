
#include <stdio.h>

struct Student {
    int id;
    float marks;
};

struct Student getStudent(void) {
    struct Student s1;

    s1.id = 101;
    s1.marks = 89.5;

    return s1;
}

int main(void) {

    struct Student s2;

    s2 = getStudent();

    printf("Student ID: %d\n", s2.id);
    printf("Student Marks: %.2f\n", s2.marks);

    return 0;
}
