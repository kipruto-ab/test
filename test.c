#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>

float calculateAverage(float m1, float m2, float m3);
char determineGrade(float average);

int main() {
    float m1, m2, m3, average;

    printf("Enter three marks: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    average = calculateAverage(m1, m2, m3);

    printf("Average = %.2f\n", average);
    printf("Grade = %c\n", determineGrade(average));

    return 0;
}

float calculateAverage(float m1, float m2, float m3) {
    return (m1 + m2 + m3) / 3;
}

char determineGrade(float average) {
    if (average >= 70)
        return 'A';
    else if (average >= 60)
        return 'B';
    else if (average >= 50)
        return 'C';
    else
        return 'F';
}
