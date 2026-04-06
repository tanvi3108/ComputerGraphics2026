#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[] = "";
    initgraph(&gd, &gm, path);

    // --- Aim text (fixed at your chosen position) ---
    //setcolor(WHITE);
    outtextxy(30, 55, (char*)"Aim: Draw a bar chart having at least 3 2D and 3D bars with different fillstyles and pattern.");

    // --- Axes (shifted upward so chart sits below aim neatly) ---
    line(60, 350, 550, 350);   // x-axis
    line(60, 350, 60, 120);    // y-axis

    // --- 2D bars (aligned to new axis baseline) ---
    setfillstyle(SOLID_FILL, RED);
    bar(80, 350, 130, 250);   // bar height adjusted

    setfillstyle(LINE_FILL, LIGHTBLUE);
    bar(150, 350, 200, 220);

    setfillstyle(HATCH_FILL, WHITE);
    bar(220, 350, 270, 180);

    // --- 3D bars (aligned similarly) ---
    setfillstyle(WIDE_DOT_FILL, CYAN);
    bar3d(290, 150, 340, 350, 40, 1);

    setfillstyle(LINE_FILL, LIGHTRED);
    bar3d(360, 120, 410, 350, 40, 1);

    setfillstyle(XHATCH_FILL, YELLOW);
    bar3d(430, 180, 480, 350, 40, 1);

    // --- Labels (placed just below each bar) ---
    outtextxy(90, 360, (char*)"2-D");
    outtextxy(160, 360, (char*)"2-D");
    outtextxy(230, 360, (char*)"2-D");
    outtextxy(300, 360, (char*)"3-D");
    outtextxy(370, 360, (char*)"3-D");
    outtextxy(440, 360, (char*)"3-D");

    getch();
    closegraph();
    return 0;
}
