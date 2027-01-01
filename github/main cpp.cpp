#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int score = 0;

    printf("請輸入分數 (0-100): ");
    if (scanf("%d", &score) != 1) {
        printf("輸入格式錯誤\n");
        return EXIT_FAILURE;
    }

    printf("你輸入的分數是: %d\n", score);
    return EXIT_SUCCESS;
}
