#include <graphics.h>
#include <conio.h>
#include <stdlib.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(245, 55, (char *)"Aim: Bresenham's Line Algorithm. ");

    int x1 = 100, y1 = 100, x2 = 600, y2 = 400;
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int p = 2 * dy - dx;

    int x = x1;
    int y = y1;

    while (x <= x2) {
        putpixel(x, y, WHITE);

        if (p < 0) {
            p = p + 2 * dy;
        } else {
            y++;
            p = p + 2 * dy - 2 * dx;
        }
        x++;
    }

    getch();
    closegraph();
    return 0;
}