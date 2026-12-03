
#include <graphics.h>
#include <stdio.h>
#include <mmsystem.h>
#include <math.h>
#include "player.h"
#include "environment.h"
#pragma comment(lib,"winmm.lib") 

void music()
{
	mciSendString("open ./music/1.mp3 alias iop", 0, NULL, 0);
	mciSendString("play iop ", NULL, 0, NULL);
}

int main()
{
	int N = 0, f1 = 1, f2 = 1, M = 0;
	loadimage(&opp, "2/1.jpg",1400,800);
	initgraph(1400, 800);
	cshplayer();
	setbkcolor(WHITE);
	ball[0].x = 100;
	ball[0].y = 100;
	ball[0].vx = 15;
	ball[0].vy = 5;
	while (1)
	{
		N++;
		M++;
		if (M == 100000)
			mciSendString("stop iop", NULL, 0, NULL);
		if (GetAsyncKeyState(VK_UP)&&player.y>=0)
		
			player.y -= player.speed;

		else if (GetAsyncKeyState(VK_DOWN)&&player.y<=800-player.dy)
		
			player.y += player.speed;
		
		if (GetAsyncKeyState(VK_LEFT)&&player.x>=0)
			player.x -= player.speed;
	
		else if (GetAsyncKeyState(VK_RIGHT)&&player.x<=1400-player.dx)
			player.x += player.speed;
		if (GetAsyncKeyState(VK_SPACE))
		{
			while (GetAsyncKeyState(VK_SPACE))
			ball[0].vx = 0.4 * (ball[0].x - player.x);
			ball[0].vy = 0.4 * (ball[0].y - player.y);
			music();
		}
		if (player.x1 != player.x || player.y1 != player.y)
			hzplayer();
		hat(0);
		hz(0,&N);
		for (int i = 0; i <= 100000000; i++);
		if (killpd(ball[0].x, ball[0].y, ball[0].r))
		{
			if (pow(ball[0].x - player.x, 2) > pow(ball[0].x + ball[0].vx - player.x, 2))
				ball[0].vx *= -1;
			else if (ball[0].y > player.y && ball[0].y < player.y + player.dy)
			{
				ball[0].vx = (ball[0].x - player.x) / fabs(ball[0].x - player.x) * (player.speed + 1);
				f1 = 0;
			}
			if (pow(ball[0].y - player.y, 2) > pow(ball[0].y + ball[0].vy - player.y, 2))
				ball[0].vy *= -1;
			else if (ball[0].x > player.x && ball[0].x < player.x + player.dx)
			{
				ball[0].vy = (ball[0].y - player.y) / fabs(ball[0].y - player.y) * (player.speed + 1);
				f2 = 0;
			}
			if(f1&&f2)
			{
				ball[0].vx = (ball[0].x - player.x) / fabs(ball[0].x - player.x) * player.speed + 1;
				ball[0].vy = (ball[0].y - player.y) / fabs(ball[0].y - player.y) * player.speed + 1;
			}
			f1 = 1;
			f2 = 1;
		}
	}
	return 0;
}