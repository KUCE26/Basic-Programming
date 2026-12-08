#include <stdio.h>

int main(void)
{
    double score;
    double sum = 0;

    for (int i = 0; i < 10; i++) {
        scanf("%lf", &score);
        sum = sum + score;
    }

    printf("%.2lf\n", sum / 10);

    return 0;
}
