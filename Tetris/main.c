#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <windows.h> // 引入系统能力

int main() {
    // 关键：这行代码告诉控制台使用 UTF-8 编码，解决乱码
    system("chcp 65001");
    system("cls"); // 清空一下屏幕，让界面干净

    printf("================================\n");
    printf("  Hello! 俄罗斯方块环境测试成功! \n");
    printf("================================\n");

    printf("\n[状态] 乱码问题已解决，Git 流程已跑通。\n");
    printf("按回车键准备开始绘制游戏地图...\n");

    system("pause");
    return 0;
}