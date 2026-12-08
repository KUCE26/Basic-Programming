#include <stdio.h>

struct Computer {
    char type;
    double size;
    int storage;
} pc;

int main(void)
{
    pc.type = 'A';
    pc.size = 10.9;
    pc.storage = 64;

    printf("첫 번째 컴퓨터의 타입 : %c\n", pc.type);
    printf("첫 번째 컴퓨터의 사이즈 : %lf\n", pc.size);
    printf("첫 번째 컴퓨터의 저장 공간 : %d\n\n", pc.storage);

    struct Computer pc2;

    pc2.type = 'C';
    pc2.size = 12.9;
    pc2.storage = 128;

    printf("두 번째 컴퓨터의 타입 : %c\n", pc2.type);
    printf("두 번째 컴퓨터의 사이즈 : %lf\n", pc2.size);
    printf("두 번째 컴퓨터의 저장 공간 : %d\n", pc2.storage);

    return 0;
}
