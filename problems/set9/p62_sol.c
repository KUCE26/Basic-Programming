#include <stdio.h>

struct Student {
    int id;
    int kor;
    int math;
};

int main(void) {
    struct Student a[4];
    int i, best = 0;
    for (i = 0; i < 4; i++) {
        scanf("%d %d %d", &a[i].id, &a[i].kor, &a[i].math);
    }
    printf("**학생 성적표\n");
    for (i = 0; i < 4; i++) {
        printf("%d번: 국어 %d, 수학 %d, 합계 %d\n", a[i].id, a[i].kor, a[i].math, a[i].kor + a[i].math);
        if (a[i].kor + a[i].math > a[best].kor + a[best].math) best = i;
    }
    printf("합계 최고: %d번\n", a[best].id);
    return 0;
}
