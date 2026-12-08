#include <stdio.h>

int main()
{
    double h, w;
    scanf("%lf", &h);
    scanf("%lf", &w);

    h = h / 100;
    double bmi = w / (h * h);
    printf("%.5lf\n", bmi);

    return 0;
}
