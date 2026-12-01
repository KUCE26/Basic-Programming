#include <stdio.h>
#include <string.h>

int main(void) {
    char names[5][10], target[10];
    char *ptr[5], *t;
    int n, i, j, found = 0, lbest = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%9s", names[i]);
        ptr[i] = names[i];
    }
    scanf("%9s", target);
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(ptr[j], ptr[j + 1]) > 0) {
                t = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = t;
            }
    printf("사전순: ");
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%s", ptr[i]);
    }
    printf("\n");
    for (i = 0; i < n; i++) {
        if (strcmp(names[i], target) == 0) {
            if (!found) printf("찾음:");
            printf(" %d번", i + 1);
            found = 1;
        }
    }
    if (!found) printf("찾지 못함");
    printf("\n");
    for (i = 1; i < n; i++)
        if (strlen(names[i]) > strlen(names[lbest])) lbest = i;
    printf("가장 긴 이름: %s (%d글자)\n", names[lbest], (int)strlen(names[lbest]));
    return 0;
}
