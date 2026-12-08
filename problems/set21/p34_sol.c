#include <stdio.h>

double our_max(double a, double b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main(void) {
    double num1 = 5.5;
    double num2 = 5.6;

    printf("%lf", our_max(num1, num2));

    return 0;
}
