#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <stdio.h>
#include <windows.h>   // for Sleep()

int main() {
    int gd = DETECT, gm;
    char path[] ="";
    initgraph(&gd, &gm, path);

    int choice;
    int x1 = 200, y1 = 200, x2 = 300, y2 = 300;  // initial square coordinates

    do {
        cleardevice();

        // Print AIM at fixed position (150,55)
        setcolor(WHITE);
        outtextxy(150, 55, (char *)"Aim: Menu driven program to perform 2D transformations.");

        // Menu options
        outtextxy(150, 80, (char *)"1. Translation");
        outtextxy(150, 100, (char *)"2. Scaling");
        outtextxy(150, 120, (char *)"3. Rotation");
        outtextxy(150, 140, (char *)"4. Reflection (about X-axis)");
        outtextxy(150, 160, (char *)"5. Exit");

        // Draw original square
        setcolor(WHITE);
        rectangle(x1, y1, x2, y2);

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        // Do NOT clear the device again here

        switch(choice) {
            case 1: { // Translation
                int tx = 100, ty = 50;
                outtextxy(150, 180, (char *)"Transformation: Translation");
                setcolor(YELLOW);
                rectangle(x1+tx, y1+ty, x2+tx, y2+ty);
                break;
            }
            case 2: { // Scaling
                float sx = 1.5, sy = 0.5;
                outtextxy(150, 200, (char *)"Transformation: Scaling");
                setcolor(YELLOW);
                rectangle(x1, y1, x1+(int)((x2-x1)*sx), y1+(int)((y2-y1)*sy));
                break;
            }
            case 3: { // Rotation
                float angle = 45 * M_PI / 180;
                outtextxy(150, 200, (char *)"Transformation: Rotation");

                int xr = x1, yr = y1;
                int x1r = xr + (int)((x1-xr)*cos(angle) - (y1-yr)*sin(angle));
                int y1r = yr + (int)((x1-xr)*sin(angle) + (y1-yr)*cos(angle));
                int x2r = xr + (int)((x2-xr)*cos(angle) - (y2-yr)*sin(angle));
                int y2r = yr + (int)((x2-xr)*sin(angle) + (y2-yr)*cos(angle));

                setcolor(YELLOW);
                rectangle(x1r, y1r, x2r, y2r);
                break;
            }
            case 4: { // Reflection
                outtextxy(150, 200, (char *)"Transformation: Reflection about X-axis");
                setcolor(YELLOW);
                rectangle(x1, -y1+400, x2, -y2+400);
                break;
            }
            case 5:
                closegraph();
                return 0;
        }

        getch();
    } while(choice != 5);

    closegraph();
    return 0;
}
