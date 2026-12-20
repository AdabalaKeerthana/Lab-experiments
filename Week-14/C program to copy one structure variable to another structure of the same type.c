#include<stdio.h>
struct Student {
    int id;
    char name[50];
    float marks;
};
int main() {
    struct Student s1;
    s1.id = 101;
    strcpy(s1.name, "Rahul");
    s1.marks = 89.5;
    struct Student s2;
    s2 = s1;
    printf("Copied Student Details:\n");
    printf("ID: %d\n", s2.id);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);
    return 0;
}
