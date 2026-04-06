#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int xc = getmaxx() / 2;
    int yc = getmaxy() / 2;

    int r = 120;      // large size
    int n = 5;        // polygon sides (pentagon)
    float angle = 0;

    while (!kbhit()) {
        cleardevice();

        setcolor(WHITE);
        outtextxy(235, 55, (char *)"Aim: Animate a polygon. ");
        
        int x[10], y[10];

        // Calculate vertices
        for (int i = 0; i < n; i++) {
            float a = angle + (2 * 3.14 * i / n);
            x[i] = xc + r * cos(a);
            y[i] = yc + r * sin(a);
        }

        // Draw polygon
        setcolor(LIGHTRED);
        for (int i = 0; i < n; i++) {
            line(x[i], y[i], x[(i+1)%n], y[(i+1)%n]);
        }

        angle += 0.1;   // rotation speed
        Sleep(50);
    }

    getch();
    closegraph();
    return 0;
}