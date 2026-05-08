#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

#define WIDTH 15
#define HEIGHT 20

void gotoxy(int x, int y) {
    COORD pos = { (short)x, (short)y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void drawMap() {
    int i;
    for (i = 0; i <= HEIGHT; i++) {
        gotoxy(0, i); printf("#");
        gotoxy(WIDTH * 2, i); printf("#");
    }
    for (i = 0; i <= WIDTH; i++) {
        gotoxy(i * 2, HEIGHT); printf("#");
    }
}

int main() {
    system("cls");
    CONSOLE_CURSOR_INFO cursor_info = { 1, 0 };
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursor_info);

    drawMap();

    int blockX = 14;
    int blockY = 0; // 从最顶部开始

    // 这是一个死循环，直到方块掉到底部
    while (blockY < HEIGHT) {
        // 1. 在旧位置擦除（打印两个空格）
        gotoxy(blockX, blockY);
        printf("  ");

        // 2. 更新坐标
        blockY++;

        // 3. 在新位置画出
        gotoxy(blockX, blockY);
        printf("[]");

        // 4. 等待 300 毫秒（控制下落速度）
        Sleep(300);
    }

    gotoxy(0, HEIGHT + 2);
    printf("Landing! Game Over (for now).");

    getchar();
    return 0;
}