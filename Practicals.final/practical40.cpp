#include <graphics.h>
#include <conio.h>
#include <windows.h>   // for delay()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int offset = 0;

    while (!kbhit()) {
        cleardevice();

        outtextxy(250, 55, (char *)"Aim: Animate staircase. ");

        int x = 100;
        int y = 500 - offset;   // move upward

        // Draw staircase (large steps)
        for (int i = 0; i < 6; i++) {
            line(x, y, x + 80, y);        // horizontal
            line(x + 80, y, x + 80, y - 40); // vertical

            x += 80;
            y -= 40;
        }

        offset += 3;   // animation speed
        Sleep(50);

        // reset when goes out of screen
        if (offset > 170)
            offset = 0;
    }

    getch();
    closegraph();
    return 0;
}