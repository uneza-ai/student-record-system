#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks[3];
    float percentage;
};

int main() {
    struct Student s;
    float total = 0;
    char grade;
    int i;

    printf("Student Record and Grade Calculator\n");

    printf("Enter student name: ");
    scanf(" %49[^\n]", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    for (i = 0; i < 3; i++) {
        printf("Enter subject %d marks (out of 100): ", i + 1);
        if (scanf("%f", &s.marks[i]) != 1 ||
            s.marks[i] < 0 || s.marks[i] > 100) {
            printf("Invalid marks!\n");
            return 1;
        }
        total += s.marks[i];
    }

    s.percentage = total / 3;

    if (s.percentage >= 80)
        grade = 'A';
    else if (s.percentage >= 70)
        grade = 'B';
    else if (s.percentage >= 60)
        grade = 'C';
    else if (s.percentage >= 50)
        grade = 'D';
    else
        grade = 'F';

    printf("\n--- Student Result ---\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll);
    printf("Total Marks: %.2f / 300\n", total);
    printf("Percentage: %.2f%%\n", s.percentage);
    printf("Grade: %c\n", grade);

    return 0;
}
