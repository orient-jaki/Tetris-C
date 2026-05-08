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
        gotoxy(0, i);
        printf("#");
        gotoxy(WIDTH * 2, i);
        printf("#");
    }
    for (i = 0; i <= WIDTH; i++) {
        gotoxy(i * 2, HEIGHT);
        printf("#");
    }
}

int main() {
    system("cls");

    CONSOLE_CURSOR_INFO cursor_info = { 1, 0 };
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursor_info);

    drawMap();

    gotoxy(0, HEIGHT + 2);
    printf("Stage Ready! Press Enter...");

    getchar();
    return 0;
}