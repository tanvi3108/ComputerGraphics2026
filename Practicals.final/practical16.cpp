#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    int midX = getmaxx() / 2;   // center X of screen
    int midY = getmaxy() / 2;   // center Y of screen

    outtextxy(midX - 30, midY - 150, (char *)"Aim: Car");

    // Car body (centered around midX, midY)
    rectangle(midX - 200, midY, midX + 200, midY + 100);   // main body
    rectangle(midX - 150, midY - 100, midX + 150, midY);   // roof

    // Windows
    line(midX - 50, midY - 100, midX - 50, midY);          // front window partition
    line(midX + 50, midY - 100, midX + 50, midY);          // rear window partition

    // Wheels
    circle(midX - 120, midY + 100, 40);   // left wheel
    circle(midX + 120, midY + 100, 40);   // right wheel

    // Wheel rims
    circle(midX - 120, midY + 100, 15);
    circle(midX + 120, midY + 100, 15);

    // Headlights
    rectangle(midX - 200, midY + 30, midX - 170, midY + 60);   // left headlight
    rectangle(midX + 170, midY + 30, midX + 200, midY + 60);   // right headlight

    getch();
    closegraph();
    return 0;
}
