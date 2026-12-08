#include <stdio.h>
#include <string.h>

int main(void) {
    char str1[40] = "엘리스 토끼";
    char str2[10] = "C 언어";
    char str3[10];

    int len = strlen(str1);
    printf("%d\n", len);

    strcpy(str3, " love ");
    printf("%s\n", str3);

    strcat(str1, str3);

    strcat(str1, str2);
    printf("%s\n", str1);

    if (strcmp(str1, "엘리스 토끼 love C 언어") == 0) {
        printf("같다\n");
    } else {
        printf("다르다\n");
    }
    return 0;
}
