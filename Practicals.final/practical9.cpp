#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;
    char path[] = "";
    initgraph(&gd, &gm, path);

    // Title text
    outtextxy(160, 55, (char*)"Aim: Draw Concentric Circles with Colors & Patterns.");

    int x = 300, y = 220;

    // Arrays for radii, fill styles, and colors
    int radii[]      = {120, 90, 60, 30};
    int fillStyles[] = {XHATCH_FILL, WIDE_DOT_FILL, SOLID_FILL, CLOSE_DOT_FILL};
    int colors[]     = {LIGHTRED, LIGHTBLUE, LIGHTBLUE, YELLOW};

    // Draw concentric circles using loop
    setcolor(WHITE);
    for (int i = 0; i < 4; i++)
    {
        setfillstyle(fillStyles[i], colors[i]);
        circle(x, y, radii[i]);
        floodfill(x, y, WHITE);
    }

    getch();
    closegraph();
    return 0;
}
