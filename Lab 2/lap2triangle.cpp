#include <stdio.h>
#include <graphics.h>
#include <math.h>
#include <stdlib.h>
#include <conio.h> // for getch()
#include <dos.h>   // for delay()

float round(float a);

void drawLine(int x1, int y1, int x2, int y2)
{
    int steps, k;
    float xincr, yincr, x, y, dx, dy;

    dx = x2 - x1;
    dy = y2 - y1;

    if (abs(dx) > abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);

    if (steps == 0)
    {
        putpixel(x1, y1, WHITE);
        return;
    }

    xincr = dx / (float)steps;
    yincr = dy / (float)steps;

    x = x1;
    y = y1;

    for (k = 1; k <= steps; k++)
    {
        delay(10);
        putpixel(round(x), round(y), WHITE);

        x += xincr;
        y += yincr;
    }
}

void main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "c:\\turboc3\\BGI");

    // Triangle vertices
    int x1 = 200, y1 = 100;
    int x2 = 100, y2 = 300;
    int x3 = 300, y3 = 300;

    // Draw three sides using DDA
    drawLine(x1, y1, x2, y2);
    drawLine(x2, y2, x3, y3);
    drawLine(x3, y3, x1, y1);

    outtextxy(200, 50, "Triangle using DDA");

    getch();
    closegraph();
}

float round(float a)
{
    int b = a + 0.5;
    return b;
}
