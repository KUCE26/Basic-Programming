#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int main(void) {
    int a, b;
    char op;
    scanf("%d %c %d", &a, &op, &b);
    int (*f)(int, int);
    if (op == '+') {
        f = add;
    } else {
        f = sub;
    }
    int result = 0;
    result = f(a, b);
    printf("%d\n", result);
    return 0;
}
