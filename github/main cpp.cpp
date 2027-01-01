#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int score = 0;
    int count = 0;
    int sum = 0;
    int max_score = -1;

    while (1) {
        printf("請輸入第 %d 位學生的分數 (0-100，輸入 -1 結束): ", count + 1);
        if (scanf("%d", &score) != 1) {
            printf("輸入格式錯誤\n");
            return EXIT_FAILURE;
        }
        if (score == -1) {
            break;
        }
        if (score < 0 || score > 100) {
            printf("分數超出 0-100 範圍，請重新輸入！\n");
            continue;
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
        sum += score;
        count++;
        if (score > max_score) {
            max_score = score;
        }
    }

    if (count > 0) {
        printf("人數: %d, 平均: %.2f, 最高分: %d\n", count, (double)sum / count, max_score);
    } else {
        printf("沒有有效成績\n");
    }
    return EXIT_SUCCESS;
}
