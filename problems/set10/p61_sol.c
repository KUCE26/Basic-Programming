#include <stdio.h>

struct Player {
    char name[20];
    int score;
};

void sortDesc(struct Player a[], int n) {
    int i, j;
    struct Player t;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j].score < a[j + 1].score) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

int main(void) {
    struct Player a[7];
    int n, i, sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s %d", a[i].name, &a[i].score);
        sum += a[i].score;
    }
    sortDesc(a, n);
    for (i = 0; i < n; i++) {
        printf("%d등 %s %d점\n", i + 1, a[i].name, a[i].score);
    }
    printf("평균 %.2f점\n", (double)sum / n);
    return 0;
}
