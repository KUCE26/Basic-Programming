#include <stdio.h>
#include <string.h>

typedef struct man {
    char name[50];
    int age;
} Man;

int main() {
    Man a;
    a.age = 8;
    strcpy(a.name, "이시은");

    printf("나이는 %d, 이름은 %s\n", a.age, a.name);

    return 0;
}
