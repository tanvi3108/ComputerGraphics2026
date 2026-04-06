#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    // Display Aim at the top
    outtextxy(225, 55, (char*)"Aim: Draw a Pie Chart");

    // --- Pie Chart ---
    int x = 300, y = 240;
    int radius = 150;

    setfillstyle(SOLID_FILL, RED);
    pieslice(x, y, 0, 80, radius);

    setfillstyle(SOLID_FILL, BLUE);
    pieslice(x, y, 80, 130, radius);

    setfillstyle(SOLID_FILL, GREEN);
    pieslice(x, y, 130, 250, radius);

    setfillstyle(SOLID_FILL, YELLOW);
    pieslice(x, y, 250, 360, radius);

    getch();
    closegraph();
    return 0;
}
