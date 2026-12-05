
#include <stdio.h>

struct Student {
    int id;
    char name[30];
    float marks;
};

int main(void) {

    struct Student students[3] = {
        {101, "Guru", 85.5},
        {102, "Arun", 90.0},
        {103, "Rahul", 78.5}
    };

    printf("STUDENT RECORDS\n");
    printf("-------------------------\n");

    for (int i = 0; i < 3; i++) {
        printf("Student %d\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n\n", students[i].marks);
    }

    return 0;
}
