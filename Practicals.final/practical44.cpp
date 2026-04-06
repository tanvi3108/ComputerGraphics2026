#include <graphics.h>
#include <conio.h>
#include <windows.h>   // for Sleep()
#include <math.h>

#define PI 3.14159265

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    // Pulley 1 (big)
    int x1 = 180, y1 = 220, r1 = 70;

    // Pulley 2 (small)
    int x2 = 400, y2 = 220, r2 = 40;

    int angle = 0;  // rotation angle

    while (!kbhit()) {   // loop until key press
        cleardevice();

        outtextxy(190, 55, (char*)"Aim: Animated Belt Drive Pulley");

        // Labels
        outtextxy(165, 300, (char*)"Pulley 1");
        outtextxy(375, 270, (char*)"Pulley 2");
        outtextxy(280, 200, (char*)"Belt");

        // Pulley 1 (big)
        setcolor(WHITE);
        circle(x1, y1, r1);
        circle(x1, y1, 50);
        circle(x1, y1, 10);

        // Pulley 2 (small)
        circle(x2, y2, r2);
        circle(x2, y2, 30);
        circle(x2, y2, 10);

        // Belt tangents (top and bottom)
        line(x1, y1 - r1, x2, y2 - r2); // top belt
        line(x1, y1 + r1, x2, y2 + r2); // bottom belt

        // Rotating spokes for pulley 1
        for (int i = 0; i < 4; i++) {
            double a = angle * PI / 180 + i * PI / 2;
            line(x1, y1,
                 x1 + (int)(r1 * cos(a)),
                 y1 + (int)(r1 * sin(a)));
        }

        // Rotating spokes for pulley 2
        for (int i = 0; i < 4; i++) {
            double a = -angle * PI / 180 + i * PI / 2; // opposite rotation
            line(x2, y2,
                 x2 + (int)(r2 * cos(a)),
                 y2 + (int)(r2 * sin(a)));
        }

        angle += 10;  // increment rotation
        Sleep(100);   // control speed
    }

    getch();
    closegraph();
    return 0;
}
