#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm; 
    char path[]="";
    initgraph(&gd, &gm, path);

    outtextxy(270, 55, (char *) "Aim: A Hut");

    // Roof outline
    line(100,225,175,125);
    line(100,225,250,225);
    line(250,225,175,125);

    line(250,225,175,125);
    line(175,125,425,125);
    line(500,225,250,225);
    line(425,125,500,225);

    // Walls + partition
    line(100,225,100,450);
    line(500,225,500,450);
    line(100,450,500,450);
    line(250,225,250,450);

    // Door (left wall)
    rectangle(150,300,220,450);

    // Door knob (small circle on door)
    circle(210,375,5);

    // Window (right wall)
    rectangle(320,280,400,360);

    // Window crossbars
    line(360,280,360,360);   // vertical bar
    line(320,320,400,320);   // horizontal bar

    // Chimney opening (circular passway on roof)
    circle(175,175,15);
    line(190,175,160,175);   // horizontal cross
    line(175,190,175,160);   // vertical cross

    // Ground line for glamour
    line(0,450,800,450);
    line(0,455,800,455);

    getch();
    closegraph();
    return 0;
}
