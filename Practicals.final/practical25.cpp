#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(200, 55, (char *)"Aim: Draw a circle through circle equation. ");

    int xc = getmaxx() / 2;
    int yc = getmaxy() / 2;
    int r = 150;   // large radius for clear output

    int x;
    float y;

    for (x = -r; x <= r; x++) {
        y = sqrt(r*r - x*x);

        // Plot all symmetric points
        putpixel(xc + x, yc + (int)y, WHITE);
        putpixel(xc + x, yc - (int)y, WHITE);
    }

    getch();
    closegraph();
    return 0;
}