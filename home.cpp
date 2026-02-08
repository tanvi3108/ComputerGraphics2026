#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    /* House base */
    rectangle(150, 200, 450, 400);

    /* Roof */
    line(150, 200, 300, 100);
    line(300, 100, 450, 200);

    /* Door */
    rectangle(275, 300, 325, 400);

    /* Left window */
    rectangle(180, 230, 230, 280);
    line(180, 255, 230, 255);
    line(205, 230, 205, 280);

    /* Right window */
    rectangle(370, 230, 420, 280);
    line(370, 255, 420, 255);
    line(395, 230, 395, 280);

    getch();
    closegraph();
    return 0;
}
