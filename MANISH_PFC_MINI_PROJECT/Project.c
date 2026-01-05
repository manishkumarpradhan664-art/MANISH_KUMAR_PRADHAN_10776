#include <stdio.h>

int main() {
    int n, i;
    float total = 0, percentage;
    char grade;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    int marks[n];

    for (i = 0; i < n; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    for (i = 0; i < n; i++) {
        total += marks[i];
    }

    percentage = (total / (n * 100)) * 100;

    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 80)
        grade = 'B';
    else if (percentage >= 70)
        grade = 'C';
    else if (percentage >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("\nTotal Marks: %.2f", total);
    printf("\nPercentage: %.2f%%", percentage);
    printf("\nGrade: %c\n", grade);

    return 0;
}
