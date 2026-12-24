#include <dos.h>
#include<stdio.h>
#include<conio.h>
#include<graphics.h>

void draw(int, int,int);
void symmetric(int, int,int,int);
void main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"C:\\Turboc3\\BGI");
    int xc,yc,R;
    printf("Enter the center coordinates: ");
    scanf("%d%d",&xc,&yc);
    printf("Enter the radius: ");
    scanf("%d",&R);
    draw(xc,yc,R);
    getch();
    closegraph();
}

void draw(int xc,int yc,int rad)
{
    int x=0,y=rad;
    int d=1-rad;
    symmetric(xc,yc,x,y);
    for(x=0; y>x; x++){
        if (d<0){
            d+=2*x+3;
        }else{
            d+=2*(x-y)+5;
            y--;
        }
        symmetric(xc,yc,x,y);
        delay(20);
    }
}
void symmetric(int xc,int yc,int x,int y)
{
    putpixel(xc+x,yc+y,GREEN);
    putpixel(xc-x,yc+y,GREEN);
    putpixel(xc+x,yc-y,GREEN);
    putpixel(xc-x,yc-y,GREEN);
    putpixel(xc+y,yc+x,RED);
    putpixel(xc-y,yc+x,RED);
    putpixel(xc+y,yc-x,RED);
    putpixel(xc-y,yc-x,RED);
    delay(50);
}