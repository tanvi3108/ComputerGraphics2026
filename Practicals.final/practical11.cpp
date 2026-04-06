#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path []="";
    initgraph(&gd, &gm, path);

    outtextxy(260,55,(char *)"Aim: Draw a Flywheel.");

    // Outer rim
    circle(325,250,125);
    circle(325,250,120);

    // Hub
    setfillstyle(SOLID_FILL, WHITE);
    fillellipse(325,250,10,10); 
    circle(325,250,10);

    // Spokes (every 45 degrees)
    setcolor(WHITE);
    for(int angle=0; angle<360; angle+=45) {
        int x1 = 325 + 120 * cos(angle * M_PI / 180);
        int y1 = 250 + 120 * sin(angle * M_PI / 180);
        line(325,250,x1,y1);
    }

    // Decorative rim circles (every 30 degrees)
    setcolor(RED);
    for(int angle=0; angle<360; angle+=30) {
        int x = 325 + 125 * cos(angle * M_PI / 180);
        int y = 250 + 125 * sin(angle * M_PI / 180);
        circle(x, y, 5);
        setfillstyle(SOLID_FILL, WHITE);
        floodfill(x, y, RED);
    }

    getch();
    closegraph();
    return 0;
}