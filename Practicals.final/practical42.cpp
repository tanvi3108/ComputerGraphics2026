#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>   // for Sleep()

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    #define PI 3.14159265

    int baseX = getmaxx() / 2;   // starting center X
    int baseY = getmaxy() / 2;   // starting center Y

    while (!kbhit()) {   // loop until a key is pressed
        for (int t = 0; t < 360; t += 10) {
            cleardevice();

            // AIM
            outtextxy(250, 55, (char *)"Aim: Smiling Face");

            // Animate movement using sine wave
            int midX = baseX + (int)(50 * sin(t * PI / 180));   // horizontal movement
            int midY = baseY + (int)(20 * cos(t * PI / 180));   // vertical movement

            setcolor(WHITE);

            // Face outline
            circle(midX, midY + 50, 150);

            // Smile arc (animated)
            int smileRadius = 100 + (int)(10 * sin(t * PI / 180));
            arc(midX, midY + 50, 200, 340, smileRadius);

            // Nose (triangle)
            line(midX, midY + 30, midX - 20, midY + 70);
            line(midX - 20, midY + 70, midX + 20, midY + 70);
            line(midX + 20, midY + 70, midX, midY + 30);

            // Eyes (blinking)
            int eyeRadius = 16 + (int)(5 * sin(t * PI / 180));
            circle(midX - 50, midY, eyeRadius);   // left eye
            circle(midX + 50, midY, eyeRadius);   // right eye

            Sleep(120);  // control animation speed
        }
    }

    getch();
    closegraph();
    return 0;
}
