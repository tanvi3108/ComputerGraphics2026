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
    int r = 150;   // large radius

    float theta = 0.785;   // fixed angle (45 degrees)
    int x, y;

    for (int i = 0; i <= r; i += 5) {
        cleardevice();

        setcolor(WHITE);
        outtextxy(150, 55, (char *)"Aim: To move a character along the radius of a circle. ");

        // Draw reference circle
        setcolor(WHITE);
        circle(xc, yc, r);

        // Moving along radius
        x = xc + i * cos(theta);
        y = yc + i * sin(theta);

        setcolor(LIGHTRED);
        setfillstyle(SOLID_FILL, LIGHTRED);
        fillellipse(x, y, 15, 15);   // large visible object

        Sleep(40);
    }

    getch();
    closegraph();
    return 0;
}