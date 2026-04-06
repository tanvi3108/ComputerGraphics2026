#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[] = "";
    initgraph(&gd, &gm, path);

    // Display Aim
    outtextxy(200, 55, (char*)"Aim: Draw and Fill a Hexagon");

    // Define hexagon points (x,y pairs)
    int points[] = {
        300, 150,   // Point 1 (top)
        370, 200,   // Point 2 (top-right)
        370, 280,   // Point 3 (bottom-right)
        300, 330,   // Point 4 (bottom)
        230, 280,   // Point 5 (bottom-left)
        230, 200    // Point 6 (top-left)
    };

    // Set fill style and color
    setfillstyle(SOLID_FILL,LIGHTRED );

    // Draw and fill hexagon
    fillpoly(6, points);

    // Label
    outtextxy(280, 350, (char*)"Hexagon");

    getch();
    closegraph();
    return 0;
}
