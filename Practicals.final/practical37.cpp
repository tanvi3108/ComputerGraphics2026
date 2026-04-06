#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>   // for delay()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int midY = getmaxy() / 2;
    float phase = 0;

    while (!kbhit()) {
        cleardevice();
        
        outtextxy(250, 55, (char *)"Aim: Animate a sinewave. ");
        
        setcolor(WHITE);

        // Draw sine wave
        for (int x = 0; x < getmaxx(); x++) {
            int y = midY + 100 * sin((x * 0.02) + phase);  // large amplitude
            putpixel(x, y, LIGHTRED);
        }

        phase += 0.2;   // move wave
        Sleep(50);
    }

    getch();
    closegraph();
    return 0;
}