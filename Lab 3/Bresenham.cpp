
#include<stdio.h>
#include<conio.h>
#include<graphics.h>

void main()
{
    int x, y, x1, y1, x2, y2, p, dx, dy;
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    printf("Enter x-coordinate of first point: ");
    scanf("%d", &x1);

    printf("Enter y-coordinate of first point: ");
    scanf("%d", &y1);

    printf("Enter x-coordinate of second point: ");
    scanf("%d", &x2);

    printf("Enter y-coordinate of second point: ");
    scanf("%d", &y2);

    x = x1;
    y = y1;

    dx = x2 - x1;
    dy = y2 - y1;

    p = 2 * dy - dx;

    while(x <= x2)
    {
        putpixel(x, y, WHITE);

        if(p < 0)
        {
            p = p + 2 * dy;
        }
        else
        {
            y = y + 1;
            p = p + 2 * dy - 2 * dx;
        }

        x = x + 1;
    }

    getch();
    closegraph();
}
