#include <stdio.h>

int main(void) {
    int y, m, d, stay, photos;
    char name[11];

    scanf("%d-%d-%d %s %d %d", &y, &m, &d, name, &stay, &photos);
    printf("==== 독도 탐방 일지 ====\n");
    printf("날짜: %d/%02d/%02d\n", y, m, d);
    printf("탐방자: [%-10s]\n", name);
    printf("체류: %d시간 %d분\n", stay / 60, stay % 60);
    printf("사진: [%3d]장\n", photos);
    printf("메모: \"탐방 완료!\" \\(^o^)/\n");
    return 0;
}
