#include <graphics.h>
#include <conio.h>
#include <windows.h>   // for delay()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int y = getmaxy() / 2;

    // Initial positions
    int x1 = 100;
    int x2 = getmaxx() - 100;

    while (x1 < x2) {
        cleardevice();

        // Draw reference line
        setcolor(WHITE);
        outtextxy(200, 55, (char *)"Aim: To move two characters in opposite direction. ");
        line(50, y, getmaxx() - 50, y);

        // Character 1 (left → right)
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x1, y, 15, 15);

        // Character 2 (right → left)
        setcolor(CYAN);
        setfillstyle(SOLID_FILL, CYAN);
        fillellipse(x2, y, 15, 15);

        Sleep(30);

        x1 += 5;
        x2 -= 5;
    }

    getch();
    closegraph();
    return 0;
}