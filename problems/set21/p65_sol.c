#include <stdio.h>

void calculateTotalsAndAverages(const int scores[][100], int numStudents, int numSubjects, int *totals, double *subjectAverages) {
    for (int i = 0; i < numStudents; i++) {
        totals[i] = 0;
        for (int j = 0; j < numSubjects; j++) {
            totals[i] += scores[i][j];
        }
    }
    for (int j = 0; j < numSubjects; j++) {
        double sum = 0;
        for (int i = 0; i < numStudents; i++) {
            sum += scores[i][j];
        }
        subjectAverages[j] = sum / numStudents;
    }
}

int main() {
    int numStudents, numSubjects;
    int scores[100][100];
    int totals[100];
    double subjectAverages[100];

    scanf("%d", &numStudents);
    scanf("%d", &numSubjects);

    for (int i = 0; i < numStudents; i++) {
        for (int j = 0; j < numSubjects; j++) {
            scanf("%d", &scores[i][j]);
        }
    }

    calculateTotalsAndAverages(scores, numStudents, numSubjects, totals, subjectAverages);

    printf("각 학생의 총점:\n");
    for (int i = 0; i < numStudents; i++) {
        printf("학생 %d: %d\n", i + 1, totals[i]);
    }

    printf("과목별 평균 점수:\n");
    for (int j = 0; j < numSubjects; j++) {
        printf("과목 %d: %.2f\n", j + 1, subjectAverages[j]);
    }

    return 0;
}
