#include <stdio.h>

int main(void)
{
    int num = 10;
    int *ptr = &num;
    printf("%d %d\n", *ptr, num);
    if (*ptr == num) {
        printf("값이 같아요.\n");
    } else {
        printf("값이 달라요.\n");
    }
    return 0;
}
