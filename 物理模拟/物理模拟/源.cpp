#include "stdio.h"
#include "graphics.h"
#include "time.h"
#include "stdlib.h"
#include <math.h>
#define N 10
#define xs 0.00003
struct xinqiou
{
	int r = 10;
	int m = 1;
	int q=0;
	float vx=0;
	float vy=0;
	float x=0;
	float y=0;
	float fx=0;
	float fy=0;

}plant[N];

int main()
{
	int i = 0, n = 0, j1 = 0, j2 = 0, j;
	float k = 0, F = 0, d = 0;
	plant[1].x = 350;
	plant[1].y = 200;
	plant[1].vx = 13;
	plant[0].x = 600;
	plant[0].y = 100;
	plant[0].vy = -5;
	plant[0].vx = -8;
	plant[3].x = 400;
	plant[3].y = 700;
	plant[3].vx = 13;
	plant[4].x = 350;
	plant[4].y = 600;
	plant[4].vx = -10;
	plant[2].x = 400;
	plant[2].y = 400;
	plant[2].r = 20;
	plant[2].m = 10000000000;
	plant[5].x = 500;
	plant[5].y = 600;
	plant[5].vx = 10;
	n = 6;
	initgraph(1200, 900);
	ExMessage lp;
	while (1)
	{
		j = 40000000;
		while (j--);
		peekmessage(&lp, EM_MOUSE);
		if (lp.message == WM_LBUTTONDOWN)
		{
			while (lp.message == WM_LBUTTONDOWN)
				peekmessage(&lp, EM_MOUSE);
			plant[n].x = lp.x;
			plant[n].y = lp.y;
			plant[n].q = 10;
			fillcircle(plant[n].x, plant[n].y, plant[n].r);
			n++;
		}
		else if (lp.message == WM_RBUTTONDOWN)
		{
			while (lp.message == WM_RBUTTONDOWN)
				peekmessage(&lp, EM_MOUSE);
			plant[n].x = lp.x;
			plant[n].y = lp.y;
			plant[n].q = -10;
			fillcircle(plant[n].x, plant[n].y, plant[n].r);
			n++;
		}
		for (j1 = 0; j1 < n; j1++)
		{
			plant[j1].fx = 0;
			plant[j1].fy = 0;
			for (j2 = 0; j2 < n; j2++)
				if (j2 != j1)
				{
					d = pow(plant[j2].x - plant[j1].x, 2) + pow(plant[j2].y - plant[j1].y, 2);
					F = xs * plant[j2].m / d;
					k = (plant[j2].x - plant[j1].x) / pow(d, 0.5);
					plant[j1].fx = plant[j1].fx + F * k;
					k = (plant[j2].y - plant[j1].y) / pow(d, 0.5);
					plant[j1].fy = plant[j1].fy + F * k;
				}
		}
		for (i = 0; i < n; i++)
			if (plant[i].vx != 0 || plant[i].vy != 0 || plant[i].fx != 0 || plant[i].fy != 0)
			{
				clearcircle(plant[i].x, plant[i].y, plant[i].r+1);
				plant[i].vx = plant[i].vx + plant[i].fx;
				plant[i].vy = plant[i].vy + plant[i].fy;
				plant[i].x = plant[i].x + plant[i].vx;
				plant[i].y = plant[i].y + plant[i].vy;
				fillcircle(plant[i].x, plant[i].y, plant[i].r);
			}
	}

	while (1);
	return 0;
}