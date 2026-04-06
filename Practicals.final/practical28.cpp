#include <graphics.h>
#include <conio.h>

void plotPoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(210, 55, (char *)"Aim: Midpoint Circle Algorithm. ");

    int xc = getmaxx() / 2;
    int yc = getmaxy() / 2;
    int r = 150;   // large radius

    int x = 0, y = r;
    int p = 1 - r;   // initial decision parameter

    while (x <= y) {
        plotPoints(xc, yc, x, y);

        if (p < 0) {
            p = p + 2 * x + 3;
        } else {
            p = p + 2 * (x - y) + 5;
            y--;
        }
        x++;
    }

    getch();
    closegraph();
    return 0;
}