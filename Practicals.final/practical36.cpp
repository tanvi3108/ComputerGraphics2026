#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>   // for delay()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int xc = getmaxx() / 2;
    int yc = getmaxy() / 2;
    int r = 120;   // large wheel

    float angle;

    while (!kbhit()) {
        cleardevice();
        outtextxy(250, 55, (char *)"Aim: Animate flywheel. ");

        // Draw outer wheel
        setcolor(WHITE);
        circle(xc, yc, r);

        // Draw rotating spokes
        for (int i = 0; i < 4; i++) {
            float a = angle + i * (3.14 / 2);  // 4 spokes (90° apart)

            int x = xc + r * cos(a);
            int y = yc + r * sin(a);

            line(xc, yc, x, y);
        }

        angle += 0.1;   // rotation speed

        Sleep(50);
    }

    getch();
    closegraph();
    return 0;
}