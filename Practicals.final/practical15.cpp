#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    outtextxy(250, 50, (char *)"Aim: Staircase");

    int startX = 100, startY = 400;   // bottom-left starting point
    int stepWidth = 60;               // width of each step
    int stepHeight = 40;              // height of each step
    int steps = 6;                    // number of steps

    // Draw staircase as filled boxes
    for (int i = 0; i < steps; i++) {
        int left   = startX + i * stepWidth;
        int top    = startY - (i + 1) * stepHeight;
        int right  = startX + (i + 1) * stepWidth;
        int bottom = startY;

        // Outline
        rectangle(left, top, right, bottom);

        // Fill each step to look like a solid block
        floodfill(left + 5, bottom - 5, WHITE);
    }

    getch();
    closegraph();
    return 0;
}
