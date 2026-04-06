#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>   // for Sleep()

#define PI 3.14159265

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int left = 150, top = 100;
    int right = 450, bottom = 250;
    int bandHeight = (bottom - top) / 3;

    int colors[3] = {LIGHTRED, WHITE, GREEN};

    while (!kbhit()) {   // loop until a key is pressed
        for (int t = 0; t < 360; t += 5) {
            cleardevice();

            // AIM
            setcolor(WHITE);
            outtextxy(250, 55, (char *)"Aim: Animate an Indian Flag.");

            // Flagpole
            setcolor(DARKGRAY);
            setfillstyle(SOLID_FILL, DARKGRAY);
            rectangle(left - 20, top-1, left , bottom + 140);
            floodfill(left - 15, top, DARKGRAY);

            // Draw waving flag using vertical strips
            int strips = 50; // number of vertical slices
            for (int i = 0; i < strips; i++) {
                int x1 = left + i * (right-left)/strips;
                int x2 = left + (i+1) * (right-left)/strips;

                // sine offset simulating X-axis rotation
                int offset = (int)(20 * sin((t + x1) * PI / 180));

                for (int b = 0; b < 3; b++) {
                    setcolor(colors[b]);
                    setfillstyle(SOLID_FILL, colors[b]);
                    int y1 = top + b*bandHeight + offset;
                    int y2 = top + (b+1)*bandHeight + offset;
                    bar(x1, y1, x2, y2);
                }
            }

            // Ashoka Chakra (fixed position for simplicity)
            int midX = (left + right) / 2;
            int midY = top + bandHeight + bandHeight / 2;
            int radius = 30;

            setcolor(BLUE);
            circle(midX, midY, radius);
            for (int i = 0; i < 24; i++) {
                double angle = (2 * PI * i) / 24;
                int x = midX + (int)(radius * cos(angle));
                int y = midY + (int)(radius * sin(angle));
                line(midX, midY, x, y);
            }

            Sleep(60);  // control speed
        }
    }

    getch();
    closegraph();
    return 0;
}
