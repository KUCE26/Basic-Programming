#include <stdio.h>

int main(void) {
    char name[4];
    fgets(name, sizeof(name), stdin);
    fputs(name, stdout);
    puts(name);

    return 0;
}
