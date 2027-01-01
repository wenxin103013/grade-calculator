#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int score = 0;

    while (1) {
        printf("請輸入分數 (0-100): ");
        if (scanf("%d", &score) != 1) {
            printf("輸入格式錯誤\n");
            return EXIT_FAILURE;
        }
        if (score >= 0 && score <= 100) {
            break;
        }
        printf("分數超出 0-100 範圍，請重新輸入！\n");
    }

    char grade = 'F';
    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) {
        grade = 'C';
    } else if (score >= 60) {
        grade = 'D';
    }

    printf("分數: %d, 等第: %c\n", score, grade);
    return EXIT_SUCCESS;
}
