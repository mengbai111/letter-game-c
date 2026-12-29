#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
    const int rounds = 5;
    int lives = 3, score = 0;

#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    srand((unsigned)time(NULL));
    puts("打字母游戏 | 大小写挑战");
    puts("每轮输入屏幕上的字母并按回车。答对得 1 分，答错扣 1 条命。");
    puts("共 5 轮，初始有 3 条命。\n");

    for (int round = 1; round <= rounds && lives > 0; ++round) {
        char base = (round % 2 == 1) ? 'A' : 'a';
        char target = (char)(base + rand() % 26);
        printf("第 %d 轮  目标 [%c]  你的输入 > ", round, target);
        fflush(stdout);

        int key = getchar();
        if (key == EOF) return 0;
        if (key != '\n') {
            int c;
            // 读完本行。输入多个字符时，整轮按答错处理。
            while ((c = getchar()) != '\n' && c != EOF) key = 0;
        }

        if (key == target) {
            ++score;
            printf("答对了！  ");
        } else {
            --lives;
            printf("答错了，正确答案是 %c。  ", target);
        }
        printf("得分 %d  |  剩余生命 %d\n\n", score, lives);
    }

    puts(lives > 0 ? "挑战完成！" : "生命耗尽，游戏结束。");
    printf("最终得分 %d / %d\n", score, rounds);
    return 0;
}
