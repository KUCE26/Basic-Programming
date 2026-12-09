#include <stdio.h>

int main(void) {
    char t1[6], t2[6], t3[6], d1, d2, d3;
    double a1, a2, a3, w1, w2, w3, maxw;
    char *maxt;

    scanf("%s %lf %lf %c", t1, &a1, &w1, &d1);
    scanf("%s %lf %lf %c", t2, &a2, &w2, &d2);
    scanf("%s %lf %lf %c", t3, &a3, &w3, &d3);

    printf("| time  |  temp | wind | dir |\n");
    printf("|-------|-------|------|-----|\n");
    printf("| %s | %5.1f | %4.1f |  %c  |\n", t1, a1, w1, d1);
    printf("| %s | %5.1f | %4.1f |  %c  |\n", t2, a2, w2, d2);
    printf("| %s | %5.1f | %4.1f |  %c  |\n", t3, a3, w3, d3);

    // 최대 풍속 (같으면 먼저 나온 시각)
    maxw = w1;
    maxt = t1;
    if (w2 > maxw) {
        maxw = w2;
        maxt = t2;
    }
    if (w3 > maxw) {
        maxw = w3;
        maxt = t3;
    }
    printf("평균 기온: %.2f도\n", (a1 + a2 + a3) / 3);
    printf("최대 풍속: %.1fm/s (%s)\n", maxw, maxt);
    printf("기록 파일: \"C:\\dokdo\\weather.csv\"\n");
    return 0;
}
