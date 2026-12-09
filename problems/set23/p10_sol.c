#include <stdio.h>
#include <string.h>

struct Candidate {
    char name[20];
    int votes;
};

int main(void) {
    struct Candidate c[5], tmp;
    int cn, n, i, j, invalid = 0, rank = 0;
    char v[20];

    scanf("%d", &cn);
    for (i = 0; i < cn; i++) {
        scanf("%s", c[i].name);
        c[i].votes = 0;
    }
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        int found = 0;
        scanf("%s", v);
        for (j = 0; j < cn; j++) {
            if (strcmp(c[j].name, v) == 0) {
                c[j].votes++;
                found = 1;
                break;
            }
        }
        if (!found) {
            invalid++;
        }
    }
    for (i = 0; i < cn - 1; i++) {
        for (j = 0; j < cn - 1 - i; j++) {
            if (c[j].votes < c[j + 1].votes) {
                tmp = c[j];
                c[j] = c[j + 1];
                c[j + 1] = tmp;
            }
        }
    }
    for (i = 0; i < cn; i++) {
        if (i == 0 || c[i].votes != c[i - 1].votes) {
            rank = i + 1;
        }
        printf("%d위 %s %d표\n", rank, c[i].name, c[i].votes);
    }
    printf("무효표: %d표\n", invalid);
    return 0;
}
