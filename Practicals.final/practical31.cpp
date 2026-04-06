#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>   // modern replacement for delay()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int xc = getmaxx() / 2;
    int yc = getmaxy() / 2;
    int r = 150;   // large radius

    float theta;
    int x, y;

    for (theta = 0; theta <= 6.28; theta += 0.05) {
        cleardevice();

        // Always redraw title after clearing
        setcolor(WHITE);
        outtextxy(150, 55, (char *)"Aim: Move a character along circumference of a circle.");

        // Draw reference circle
        setcolor(WHITE);
        circle(xc, yc, r);

        // Moving character
        x = xc + r * cos(theta);
        y = yc + r * sin(theta);

        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x, y, 15, 15);   // large visible object

        Sleep(40);   // modern replacement for delay()
    }

    getch();
    closegraph();
    return 0;
}
