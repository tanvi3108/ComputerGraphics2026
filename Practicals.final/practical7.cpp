#include <graphics.h>
#include <conio.h>

int main() {
    int gd=DETECT, gm;
    char path[]="";
    initgraph(&gd,&gm,path);

    // Display Aim
    outtextxy(200, 55, (char*)"Aim: Draw Overlapping Circles");

    // Circle properties
    int centersX[] = {250, 350, 300};
    int centersY[] = {200, 200, 290};
    int radii[]    = {80, 80, 80};
    int colors[]   = {RED, BLUE, GREEN};

    // Draw circles using loop
    for(int i=0; i<3; i++) {
        setcolor(colors[i]);
        setlinestyle(SOLID_LINE, 0, 3); // thickness = 3
        circle(centersX[i], centersY[i], radii[i]);
    }

    // Labels
    setcolor(WHITE);
    outtextxy(250, 400, (char*)"Overlapping Circles");

    getch();
    closegraph();
    return 0;
}
