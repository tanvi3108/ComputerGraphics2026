#include <graphics.h>
#include <conio.h>
#include <math.h>

#define PI 3.14159265

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    int left = 150, top = 100;
    int right = 450, bottom = 250;
    int bandHeight = (bottom - top) / 3;

    outtextxy(265, 55,(char *)"Aim:Flag of India");

    // Colors for saffron, white, green
    int colors[3] = {LIGHTRED, WHITE, GREEN};

    // Draw flagpole
    setcolor(DARKGRAY);
    setfillstyle(SOLID_FILL, DARKGRAY);
    rectangle(left - 20, top-1, left - 10, bottom + 150);
    floodfill(left - 15, top, DARKGRAY);

    // Draw 3 bands using loop
    for (int i = 0; i < 3; i++) {
        setcolor(colors[i]);
        setfillstyle(SOLID_FILL, colors[i]);
        rectangle(left-10, top + i * bandHeight, right, top + (i + 1) * bandHeight);
        floodfill(left + 1, top + i * bandHeight + 1, colors[i]);
    }

    // Draw Ashoka Chakra (circle + spokes)
    int midX = (left + right) / 2;
    int midY = top + bandHeight + bandHeight / 2;
    int radius = 30;

    setcolor(BLUE);
    circle(midX, midY, radius);

    // 24 spokes
    for (int i = 0; i < 24; i++) {
        double angle = (2 * PI * i) / 24;
        int x = midX + (int)(radius * cos(angle));
        int y = midY + (int)(radius * sin(angle));
        line(midX, midY, x, y);
    }

    getch();
    closegraph();
    return 0;
}
