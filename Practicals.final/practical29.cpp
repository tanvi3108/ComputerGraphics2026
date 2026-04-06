#include <graphics.h>
#include <conio.h>
#include <windows.h>   // modern replacement for delay()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int x1 = 100, y1 = 200;
    int x2 = 500, y2 = 200;

    // Draw reference line
    setcolor(WHITE);
    line(x1, y1, x2, y2);

    // Move character along line
    for (int x = x1; x <= x2; x += 5) {
        cleardevice();

        setcolor(WHITE);
        outtextxy(200, 55, (char *)"Aim: To move a character about a line.");

        // redraw line
        line(x1, y1, x2, y2);

        // draw moving character (circle for visibility)
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x, y1, 15, 15);   // large size

        Sleep(30);   // modern replacement for delay()
    }

    getch();
    closegraph();
    return 0;
}
