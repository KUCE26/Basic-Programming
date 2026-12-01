#include <stdio.h>

int main(void) {
    int arr[8], m, i;
    char c;
    int *p = arr;
    for (i = 0; i < 8; i++) scanf("%d", arr + i);
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf(" %c", &c);
        printf("%c: ", c);
        switch (c) {
            case 'a': printf("%d\n", *p++); break;
            case 'b': printf("%d\n", *++p); break;
            case 'c': printf("%d\n", ++*p); break;
            case 'd': printf("%d\n", (*p)++); break;
            case 'e': printf("%d\n", *p--); break;
            default:  printf("%d\n", *--p); break;
        }
    }
    for (i = 0; i < 8; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\np 위치: 인덱스 %d\n", (int)(p - arr));
    return 0;
}
