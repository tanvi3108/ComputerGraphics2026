#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[] = "";   // WinBGI doesn’t need a real path
    initgraph(&gd, &gm, path);

    outtextxy(190,55,(char*)"Aim: Displaying pixel on the screen.");
    putpixel(290, 205, WHITE);
    
    getch();
    closegraph();
    return 0;
}

    // on the output screen :-
    // Origin (0,0) → top-left corner of the graphics window.
    // X increases → right, Y increases → down.
