#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main() {
    int gd = DETECT, gm;
    char path[]="";
    initgraph(&gd, &gm, path);

    // Display Aim at fixed position
    outtextxy(190, 55, (char*)"Aim: Menu Driven Program to Draw Shapes");

    int choice;
    printf("\n--- MENU ---\n");
    printf("1. Draw Line\n2. Draw Circle\n3. Draw Arc\n");
    printf("4. Draw Triangle\n5. Draw Square\n6. Draw Rectangle\n");
//    printf("7. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: // Line
            line(200, 200, 400, 200);
            outtextxy(280, 220, (char*)"Line");
            break;

        case 2: // Circle
            circle(300, 250, 80);
            outtextxy(280, 350, (char*)"Circle");
            break;

        case 3: // Arc
            arc(300, 250, 0, 180, 80);
            outtextxy(280, 350, (char*)"Arc");
            break;

        case 4: // Triangle
            line(250, 350, 350, 350);
            line(250, 350, 300, 200);
            line(300, 200, 350, 350);
            outtextxy(280, 370, (char*)"Triangle");
            break;

        case 5: // Square
            rectangle(250, 200, 350, 300);
            outtextxy(280, 320, (char*)"Square");
            break;

        case 6: // Rectangle
            rectangle(230, 200, 370, 300);
            outtextxy(280, 320, (char*)"Rectangle");
            break;

        default:
            outtextxy(260, 250, (char*)"Invalid Choice!");
    }

    getch();
    closegraph();
    return 0;
}
