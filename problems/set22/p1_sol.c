#include <stdio.h>

int main(void) {
    int lat_d, lat_m, lon_d, lon_m;

    scanf("%d %d %d %d", &lat_d, &lat_m, &lon_d, &lon_m);
    printf("\"독도는 우리땅\"\n");
    printf("북위 %d도 %d분\n", lat_d, lat_m);
    printf("동경 %d도 %d분\n", lon_d, lon_m);
    return 0;
}
