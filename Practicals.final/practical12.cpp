#include <graphics.h>
#include <conio.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    int midX = getmaxx()/2;   // center X (vertical axis)
    int midY = getmaxy()/2;   // center Y (horizontal axis)
    int amplitude = 60;       // smaller wave height
    int step = 2;             // smoothness
    int scale = 1;            // pixels per degree (compact spacing)

    outtextxy(285, 55, (char *)"Aim: Sine Wave");

    // Draw axes
    setcolor(WHITE);
    line(50, midY, getmaxx()-50, midY);   // X-axis
    line(midX, 100, midX, getmaxy()-50);   // Y-axis

    outtextxy(getmaxx()-70, midY+10, (char *)"X-axis");
    outtextxy(midX+10, 90, (char *)"Y-axis");

    // Label Y-axis at +1 and -1
    outtextxy(midX+10, midY - amplitude - 5, (char *)"1");
    outtextxy(midX+10, midY + amplitude - 5, (char *)"-1");

    // Label significant angles on X-axis (negative and positive)
    int angles[] = {-180, -90, 0, 90, 180};
    for(int i=0; i<5; i++) {
        int x = midX + angles[i]*scale;
        line(x, midY-5, x, midY+5); // tick mark
        char label[10];
        sprintf(label, "%d", angles[i]);
        outtextxy(x-10, midY+15, label);
    }

    // Draw sine wave across negative and positive angles
    setcolor(LIGHTRED);
    // Initialize with first sine point
    int deg = -200;
    int prevX = midX + deg * scale;
    int prevY = midY - (int)(amplitude * sin(deg * M_PI / 180));

    // Now loop from next degree
    for(deg = -198; deg <= 200; deg += step) {
        int x = midX + deg * scale;
        int y = midY - (int)(amplitude * sin(deg * M_PI / 180));
        line(prevX, prevY, x, y);
        prevX = x;
        prevY = y;
    }


    getch();
    closegraph();
    return 0;
}
