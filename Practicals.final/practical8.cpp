#include <graphics.h>
#include <conio.h>
int main()
{
    int gd=DETECT, gm;
    char path[]="";
    initgraph(&gd,&gm,path);

    // Displaying Aim
    outtextxy(235,55,(char*)"Aim: Draw a Star.");

    // --- Upper triangle of the star ---
    line(200,290,400,290);   // Base of upper triangle
    line(300,140,200,290);   // Left slant of upper triangle
    line(300,140,400,290);   // Right slant of upper triangle    

    // --- Lower triangle of the star ---
    line(200,190,400,190);   // Base of lower triangle
    line(300,340,200,190);   // Left slant of lower triangle
    line(300,340,400,190);   // Right slant of lower triangle

    getch();
    closegraph();
    return 0;
}
