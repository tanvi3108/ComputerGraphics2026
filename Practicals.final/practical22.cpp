#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(250, 55, (char *)"Aim: Name on screen.");

    setcolor(WHITE);
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 5);

    outtextxy(120, 200, (char *)"TANVI HALDAUN");   // replace with your name

    getch();
    closegraph();
    return 0;
}