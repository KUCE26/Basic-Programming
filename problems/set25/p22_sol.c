#include <stdio.h>

struct Node {
    int value;
    struct Node *next;
};

int main(void) {
    struct Node n1 = {0, NULL};
    struct Node n2 = {0, NULL};
    struct Node n3 = {0, NULL};
    scanf("%d %d %d", &n1.value, &n2.value, &n3.value);
    n1.next = &n2;
    n2.next = &n3;
    n3.next = NULL;
    for (struct Node *cur = &n1; cur != NULL; cur = cur->next) {
        if (cur != &n1) {
            printf(" ");
        }
        printf("%d", cur->value);
    }
    printf("\n");
    return 0;
}
