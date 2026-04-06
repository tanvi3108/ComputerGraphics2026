#include <graphics.h>
#include <conio.h>

void thickArc(int x, int y, int radius, int color) {
    setcolor(color);
    for (int i = 0; i < 8; i++) {   // thickness control
        arc(x, y, 0, 180, radius - i);
    }
}

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(260, 55, (char *)"Aim: Draw a rainbow.");

    int x = getmaxx() / 2;
    int y = getmaxy() / 1.5;

    // Draw thick rainbow arcs
    thickArc(x, y, 200, RED);
    thickArc(x, y, 180, LIGHTRED);
    thickArc(x, y, 160, YELLOW);
    thickArc(x, y, 140, GREEN);
    thickArc(x, y, 120, CYAN);
    thickArc(x, y, 100, BLUE);
    thickArc(x, y, 80, MAGENTA);

    getch();
    closegraph();
    return 0;
}