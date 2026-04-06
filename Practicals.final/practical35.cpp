#include <graphics.h>
#include <conio.h>

#define MAX 20

// Clipping window
int xmin = 150, ymin = 150, xmax = 450, ymax = 350;

int inside(int x, int y, int edge) {
    switch(edge) {
        case 0: return (x >= xmin); // left
        case 1: return (x <= xmax); // right
        case 2: return (y >= ymin); // bottom
        case 3: return (y <= ymax); // top
    }
    return 0;
}

// Find intersection point
void intersect(int x1,int y1,int x2,int y2,int edge,int *x,int *y) {
    if(edge == 0) { // left
        *x = xmin;
        *y = y1 + (y2 - y1)*(xmin - x1)/(x2 - x1);
    }
    else if(edge == 1) { // right
        *x = xmax;
        *y = y1 + (y2 - y1)*(xmax - x1)/(x2 - x1);
    }
    else if(edge == 2) { // bottom
        *y = ymin;
        *x = x1 + (x2 - x1)*(ymin - y1)/(y2 - y1);
    }
    else if(edge == 3) { // top
        *y = ymax;
        *x = x1 + (x2 - x1)*(ymax - y1)/(y2 - y1);
    }
}

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    outtextxy(150, 55, (char *)"Aim: Clip an object using Sutherland Hodgeman algorithm. ");

    // Original polygon (large)
    int px[MAX] = {100, 500, 500, 100};
    int py[MAX] = {100, 100, 400, 400};
    int n = 4;

    // Draw clipping window
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    // Draw original polygon
    setcolor(LIGHTRED);
    for(int i=0;i<n;i++)
        line(px[i], py[i], px[(i+1)%n], py[(i+1)%n]);

    int outx[MAX], outy[MAX], outn;

    // Clip against all 4 edges
    for(int edge=0; edge<4; edge++) {
        outn = 0;

        for(int i=0;i<n;i++) {
            int x1 = px[i], y1 = py[i];
            int x2 = px[(i+1)%n], y2 = py[(i+1)%n];

            int in1 = inside(x1,y1,edge);
            int in2 = inside(x2,y2,edge);

            if(in1 && in2) {
                outx[outn]=x2; outy[outn]=y2; outn++;
            }
            else if(in1 && !in2) {
                int x,y;
                intersect(x1,y1,x2,y2,edge,&x,&y);
                outx[outn]=x; outy[outn]=y; outn++;
            }
            else if(!in1 && in2) {
                int x,y;
                intersect(x1,y1,x2,y2,edge,&x,&y);
                outx[outn]=x; outy[outn]=y; outn++;
                outx[outn]=x2; outy[outn]=y2; outn++;
            }
        }

        // Copy output → input
        for(int i=0;i<outn;i++) {
            px[i]=outx[i];
            py[i]=outy[i];
        }
        n = outn;
    }

    // Draw clipped polygon
    setcolor(GREEN);
    for(int i=0;i<n;i++)
        line(px[i], py[i], px[(i+1)%n], py[(i+1)%n]);

    getch();
    closegraph();
    return 0;
}