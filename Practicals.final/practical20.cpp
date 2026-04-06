#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int midx = getmaxx() / 2;   // center x
    int midy = getmaxy() / 2;   // center y


    outtextxy(230, 55, (char *)"Aim: Traingles inside a big Triangle.");

    // Large triangle centered around screen midpoint
    int x1 = midx;       int y1 = midy - 150;  // top vertex
    int x2 = midx - 150; int y2 = midy + 150;  // left vertex
    int x3 = midx + 150; int y3 = midy + 150;  // right vertex

    // Draw main triangle
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);

    // Midpoints of each side
    int mx12 = (x1 + x2) / 2, my12 = (y1 + y2) / 2;
    int mx23 = (x2 + x3) / 2, my23 = (y2 + y3) / 2;
    int mx31 = (x3 + x1) / 2, my31 = (y3 + y1) / 2;

    // Connect midpoints to form 4 smaller triangles
    line(mx12, my12, mx23, my23);
    line(mx23, my23, mx31, my31);
    line(mx31, my31, mx12, my12);

    getch();
    closegraph();
    return 0;
}
