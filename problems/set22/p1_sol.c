#include <stdio.h>

int main(void) {
    int lat_d, lat_m, lon_d, lon_m, prob;
    double dist;

    scanf("%d %d %d %d %lf %d", &lat_d, &lat_m, &lon_d, &lon_m, &dist, &prob);
    printf("[독도 안내판]\n");
    printf("\t주소: \"경상북도 울릉군 울릉읍 독도리\"\n");
    printf("\t위치: 북위 %d도 %02d분, 동경 %d도 %02d분\n", lat_d, lat_m, lon_d, lon_m);
    printf("\t울릉도에서 %.1fkm\n", dist);
    printf("\t맑은 날 보일 확률: %d%%\n", prob);
    printf("\t자료 위치: C:\\dokdo\\info.txt\n");
    return 0;
}
