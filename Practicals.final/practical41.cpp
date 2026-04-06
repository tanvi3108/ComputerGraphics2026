#include <graphics.h>
#include <conio.h>
#include <windows.h>   // for Sleep()
#include <math.h>

#define PI 3.14159265

int main() {
    int gd = DETECT, gm;
    char path[] = "";
    initgraph(&gd, &gm, path);

    int midY = getmaxy() / 2;   // vertical center
    int angle = 0;              // wheel rotation angle

    while (!kbhit()) {   // loop until a key is pressed
        for (int shift = -200; shift < getmaxx(); shift += 10) {
            cleardevice();

            // AIM
            outtextxy(270, 55, (char *)"Aim: Animated Car");

            int midX = shift;   // car moves horizontally

            // Car body
            rectangle(midX - 200, midY, midX + 200, midY + 100);   // main body
            rectangle(midX - 150, midY - 100, midX + 150, midY);   // roof

            // Windows
            line(midX - 50, midY - 100, midX - 50, midY);          // front window partition
            line(midX + 50, midY - 100, midX + 50, midY);          // rear window partition

            // Wheels
            int leftWheelX = midX - 120;
            int rightWheelX = midX + 120;
            int wheelY = midY + 100;

            circle(leftWheelX, wheelY, 40);   // left wheel
            circle(rightWheelX, wheelY, 40);  // right wheel

            // Wheel rims
            circle(leftWheelX, wheelY, 15);
            circle(rightWheelX, wheelY, 15);

            // Rotating spokes for animation
            for (int i = 0; i < 4; i++) {
                double a = angle * PI / 180 + i * PI / 2;
                line(leftWheelX, wheelY,
                     leftWheelX + (int)(40 * cos(a)),
                     wheelY + (int)(40 * sin(a)));
                line(rightWheelX, wheelY,
                     rightWheelX + (int)(40 * cos(a)),
                     wheelY + (int)(40 * sin(a)));
            }

            // Headlights
            rectangle(midX - 200, midY + 30, midX - 170, midY + 60);   // left headlight
            rectangle(midX + 170, midY + 30, midX + 200, midY + 60);   // right headlight

            angle += 15;  // rotate wheels
            Sleep(100);   // control speed
        }
    }

    getch();
    closegraph();
    return 0;
}
