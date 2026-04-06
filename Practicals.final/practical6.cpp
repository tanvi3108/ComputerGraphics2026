#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    outtextxy(190, 55, (char*)"Aim: Draw a Belt Drive Pulley");

    // Pulley 1 (big)
    int x1 = 180, y1 = 220, r1 = 70;
    circle(x1, y1, r1);
    circle(x1, y1, 50);
    circle(x1, y1, 10);

    // Pulley 2 (small)
    int x2 = 400, y2 = 220, r2 = 40;
    circle(x2, y2, r2);
    circle(x2, y2, 30);
    circle(x2, y2, 10);

    // Belt tangents (top and bottom)
    line(x1, y1 - r1, x2, y2 - r2); // top belt
    line(x1, y1 + r1, x2, y2 + r2); // bottom belt

    // Labels
    outtextxy(165, 300, (char*)"Pulley 1");
    outtextxy(375, 270, (char*)"Pulley 2");
    outtextxy(280, 200, (char*)"Belt");

    getch();
    closegraph();
    return 0;
}
