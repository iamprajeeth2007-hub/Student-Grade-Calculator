#include <stdio.h>

int main() {
    char name[50];
    float marks[5], total = 0, percentage;
    char grade;

    printf("STUDENT GRADE CALCULATOR\n");

    printf("Enter student name: ");
    scanf("%49s", name);

    for (int i = 0; i < 5; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    percentage = total / 5;

    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 75)
        grade = 'B';
    else if (percentage >= 60)
        grade = 'C';
    else if (percentage >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("\n----- STUDENT RESULT -----\n");
    printf("Name: %s\n", name);
    printf("Total Marks: %.2f / 500\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}