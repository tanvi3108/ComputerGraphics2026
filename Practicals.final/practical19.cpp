#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int x = getmaxx() / 2;
    int y = getmaxy() / 2;
    int radius = 10;

    outtextxy(275, 55, (char *)"Aim: Spiral");

    // Spiral using polar coordinates
    for (int angle = 0; angle < 900; angle += 5) {
        int x1 = x + radius * cos(angle * M_PI / 180);
        int y1 = y + radius * sin(angle * M_PI / 180);
        putpixel(x1, y1, WHITE);
        radius += 1;  // gradually increase radius
    }

    getch();
    closegraph();
    return 0;
}
