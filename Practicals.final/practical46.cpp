#include <graphics.h>
#include <conio.h>
#include <windows.h>   // for Sleep()
#include <math.h>

#define PI 3.14159265

int main() {
    int gd=DETECT, gm;
    char path [] ="";
    initgraph(&gd,&gm,path);

    while (!kbhit()) {   // loop until key press
        for (int t = 0; t < 360; t += 10) {
            cleardevice();

            // AIM
            outtextxy(235,55,(char*)"Aim: Animated Star");

            // Animate movement (horizontal + vertical shift)
            int dx = (int)(50 * sin(t * PI / 180));
            int dy = (int)(30 * cos(t * PI / 180));

            // --- Upper triangle of the star ---
            line(200+dx,290+dy,400+dx,290+dy);   // Base
            line(300+dx,140+dy,200+dx,290+dy);   // Left slant
            line(300+dx,140+dy,400+dx,290+dy);   // Right slant    

            // --- Lower triangle of the star ---
            line(200+dx,190+dy,400+dx,190+dy);   // Base
            line(300+dx,340+dy,200+dx,190+dy);   // Left slant
            line(300+dx,340+dy,400+dx,190+dy);   // Right slant

            Sleep(100);  // control speed
        }
    }

    getch();
    closegraph();
    return 0;
}
