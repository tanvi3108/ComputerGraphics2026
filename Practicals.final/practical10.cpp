#include <graphics.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    srand(time(NULL));   // seed random generator

    int x, y, r, color;

    while (!kbhit())        // kbhit -> keyboard hit stops the program, function present in conio.h 
    { 
        x = rand() % 640;    // random x (screen width ~640)
        y = rand() % 480;    // random y (screen height ~480)
        r = 20 + rand() % 50; // random radius (20–70)
        color = rand() % 15; // random color (0–15)

        setcolor(color);
        setfillstyle(SOLID_FILL, color);
        fillellipse(x, y, r, r);  // filled circle

        // Always redraw Aim text so it stays visible
        setcolor(WHITE);
        outtextxy(170, 55, (char*)"Aim: Screen Saver with Random Filled Circles");

        delay(500); // pause so circles appear gradually
    }

    getch();
    closegraph();
    return 0;
}
