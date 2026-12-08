#include <stdio.h>

void find(void) {
    printf("  *\n");
}

void to(void) {
    printf(" ***\n");
}

void amond(void) {
    printf("*****\n");
}

int main(void)
{
    find();
    to();
    amond();
    to();
    find();

    return 0;
}
