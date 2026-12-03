#include <stdio.h>
#include <graphics.h>
#include <math.h>
struct hh
{
	int d = 60;
	float m=1;
	float v=10;
	int x;
	int y;
}tt[2];
int main()
{
	int l, h = 700;
	float f;
	initgraph(1000, 800);
	setbkcolor(WHITE);
	cleardevice();
	line(0, h, 1000, h);
	tt[0].y = h - 1 + tt[0].d;
	tt[1].y = h - 1 + tt[1].d;
	tt[0].x = 200;
	tt[0].v = 0;
	tt[1].x = 400;
	tt[1].m = 50;
	tt[1].d = 80;
	tt[1].v = -10;
	setfillcolor(RED);
	while (1)
	{
		clearrectangle(tt[0].x, h - tt[0].d-1, tt[0].x + tt[0].d, h - 1);
		clearrectangle(tt[1].x, h - tt[1].d-1, tt[1].x + tt[1].d, h - 1);
		tt[0].x = tt[0].x + tt[0].v;
		tt[1].x = tt[1].x + tt[1].v;
		fillrectangle(tt[0].x, h - tt[0].d, tt[0].x + tt[0].d, h - 1);
		fillrectangle(tt[1].x, h - tt[1].d, tt[1].x + tt[1].d, h - 1);
		if (fabs(tt[1].x-tt[0].x)<=(tt[0].d+tt[1].d)/2)
		{
			f = tt[0].v;
			tt[0].v = 2 * tt[1].m / (tt[0].m + tt[1].m) * tt[1].v + (tt[0].m - tt[1].m) / (tt[0].m + tt[1].m) * tt[0].v;
			tt[1].v = 2 * tt[0].m / (tt[0].m + tt[1].m) * f + (tt[1].m - tt[0].m) / (tt[0].m + tt[1].m) * tt[1].v;
		}
		if (tt[0].x <= 0 || tt[0].x +tt[0].d >= 1000)
			tt[0].v = -tt[0].v;
		if (tt[1].x <= 0 || tt[1].x+tt[1].d >= 1000)
			tt[1].v = -tt[1].v;
		for (int i = 0; i <= 100000000; i++);
	}
	return 0;
}