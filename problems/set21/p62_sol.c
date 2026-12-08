#include <stdio.h>

void change(int *arr, int index, int num) {
    arr[index] = num;
}

int main()
{
    int i;
    int arr[8] = { 31, 4, 68, 94, 12, 56, 77, 2 };
    int index, num;

    scanf("%d %d", &index, &num);

    change(arr, index, num);

    for(i = 0; i < 8; i++){
        printf("%d ", *(arr+i));
    }
    printf("\n");

    return 0;
}
