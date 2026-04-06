#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(250, 55, (char *)"Aim: DDA Line Algorithm");

    int x1 = 100, y1 = 100, x2 = 600, y2 = 400;
    float dx, dy, steps, x, y, x_inc, y_inc;

    dx = x2 - x1;
    dy = y2 - y1;

    // Determine steps
    steps = (fabs(dx) > fabs(dy)) ? fabs(dx) : fabs(dy);

    // Calculate increment
    x_inc = dx / steps;
    y_inc = dy / steps;

    x = x1;
    y = y1;

    // Plotting points
    for (int i = 0; i <= steps; i++) {
        putpixel((int)x, (int)y, WHITE);
        x += x_inc;
        y += y_inc;
    }

    getch();
    closegraph();
    return 0;
}