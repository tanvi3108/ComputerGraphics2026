#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[] = "";   
    initgraph(&gd, &gm, path);

    int midX = getmaxx() / 2;   // center X
    int midY = getmaxy() / 2;   // center Y

    outtextxy(270, 55, (char *)"Aim: Smiling Face");

    setcolor(WHITE);

    // Face outline (shifted lower by +50 on Y)
    circle(midX, midY + 50, 150);

    // Smile arc
    arc(midX, midY + 50, 200, 340, 100);

    // Nose (triangle)
    line(midX, midY + 30, midX - 20, midY + 70);
    line(midX - 20, midY + 70, midX + 20, midY + 70);
    line(midX + 20, midY + 70, midX, midY + 30);

    // Eyes
    circle(midX - 50, midY, 16);   // left eye
    circle(midX + 50, midY, 16);   // right eye

    getch();
    closegraph();
    return 0;
}
