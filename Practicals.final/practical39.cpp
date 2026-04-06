#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <windows.h>   // for Sleep()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);
    while (!kbhit()) {   // loop until a key is pressed
        for (int t = 0; t < 200; t += 5) {
            cleardevice();

            // AIM
            outtextxy(270, 55, (char *) "Aim: Animate a Hut");

            // Roof outline
            line(100,225,175,125);
            line(100,225,250,225);
            line(250,225,175,125);
            line(175,125,425,125);
            line(500,225,250,225);
            line(425,125,500,225);

            // Walls + partition
            line(100,225,100,450);
            line(500,225,500,450);
            line(100,450,500,450);
            line(250,225,250,450);

            // Door
            rectangle(150,300,220,450);
            circle(210,375,5); // knob

            // Window
            rectangle(320,280,400,360);
            line(360,280,360,360);
            line(320,320,400,320);

            // Chimney opening
            circle(175,175,15);
            line(190,175,160,175);
            line(175,190,175,160);

            // Ground line
            line(0,450,800,450);
            line(0,455,800,455);

            // Animated smoke rising
            setcolor(LIGHTGRAY);
            int smokeX = 175, smokeY = 160 - t;   // rising effect
            // draw expanding smoke rings
            circle(smokeX, smokeY, 10 + t/20);
            circle(smokeX+10, smokeY-15, 8 + t/25);
            circle(smokeX-10, smokeY-30, 6 + t/30);

            Sleep(100);  // control animation speed
        }
    }

    getch();
    closegraph();
    return 0;
}
