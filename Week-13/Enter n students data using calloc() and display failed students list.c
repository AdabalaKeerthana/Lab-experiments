#include <stdio.h>
#include <stdlib.h>
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n, i, failCount = 0;
    float passMark = 40.0; 

    printf("Enter the number of students: ");
    scanf("%d", &n);
    struct Student *students = (struct Student *)calloc(n, sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);
        
        printf("Name: ");
        scanf(" %[^\n]s", students[i].name); // Reads full name including spaces
        
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }
    printf("\n========================================\n");
    printf("       LIST OF FAILED STUDENTS          \n");
    printf("       (Pass Mark: %.2f)                \n", passMark);
    printf("========================================\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("----------------------------------------\n");

    for (i = 0; i < n; i++) {
        if (students[i].marks < passMark) {
            printf("%-10d %-25s %-10.2f\n", students[i].rollNo, students[i].name, students[i].marks);
            failCount++;
        }
    }

    if (failCount == 0) {
        printf("None! All students have passed.\n");
    }
    free(students);

    return 0;
}
