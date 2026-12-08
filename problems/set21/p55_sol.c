#include <stdio.h>

void swap(int *cup1, int *cup2) {
    int tmp = *cup1;
    *cup1 = *cup2;
    *cup2 = tmp;
}

int main(void)
{
    int cup1, cup2;
    scanf("%d %d", &cup1, &cup2);
    swap(&cup1, &cup2);
    printf("1번 컵 : %d\n2번 컵 : %d\n", cup1, cup2);
    return 0;
}
