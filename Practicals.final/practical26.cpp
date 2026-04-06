#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(200, 55, (char *)"Aim: Draw a circle using polar coordinates. ");

    int xc = getmaxx() / 2;
    int yc = getmaxy() / 2;
    int r = 150;   // large radius

    float theta;
    int x, y;

    // theta from 0 to 2*pi
    for (theta = 0; theta <= 6.28; theta += 0.001) {
        x = xc + r * cos(theta);
        y = yc + r * sin(theta);

        putpixel(x, y, WHITE);
    }

    getch();
    closegraph();
    return 0;
}