#include <graphics.h>
#include <conio.h>
#include <windows.h>   // for Sleep()
#include <math.h>

#define PI 3.14159265

int main() {
    int gd=DETECT, gm;
    char path[] = "";
    initgraph(&gd,&gm,path);

    int centersX[] = {250, 350, 300};
    int centersY[] = {200, 200, 290};
    int radii[]    = {80, 80, 80};
    int colors[]   = {RED, BLUE, GREEN};

    while (!kbhit()) {   // loop until key press
        for (int t = 0; t < 360; t += 10) {
            cleardevice();

            // AIM
            setcolor(WHITE);
            outtextxy(200, 55, (char*)"Aim: Animated Overlapping Circles");

            // Animate movement (horizontal + vertical shift)
            int dx = (int)(50 * sin(t * PI / 180));
            int dy = (int)(30 * cos(t * PI / 180));

            // Draw circles with animation
            for(int i=0; i<3; i++) {
                setcolor(colors[i]);
                setlinestyle(SOLID_LINE, 0, 3);

                circle(centersX[i] + dx, centersY[i] + dy, radii[i]);

                // Optional: pulsing radius effect
                int pulse = radii[i] + (int)(5 * sin(t * PI / 180));
                circle(centersX[i] + dx, centersY[i] + dy, pulse);
            }

            // Label
            Sleep(100);  // control speed
        }
    }

    getch();
    closegraph();
    return 0;
}
