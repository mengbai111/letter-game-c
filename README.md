# Letter Game

一个用 C 编写的命令行字母游戏。每轮输入目标字母并按回车，注意区分大小写。答对得 1 分，答错扣 1 条命。共 5 轮，初始有 3 条命，生命耗尽时提前结束。

## 编译与运行

使用支持 C11 的 GCC，在源文件所在目录运行 `gcc -std=c11 -Wall -Wextra LetterGame.c -o LetterGame`。

Windows PowerShell 下运行 `.\LetterGame.exe`，Linux 或 macOS 下运行 `./LetterGame`。终端需支持 UTF-8。
