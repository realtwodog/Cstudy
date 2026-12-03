char num[11] = "0123456789";
struct zz
{
	int r = 20;
	int x;
	int y;
	int vx;
	int vy;
}ball[10];
IMAGE opp;
void hat(int i)
{
	if (ball[i].x - ball[i].r < 0 || ball[i].x + ball[i].r>1400)
		  ball[i].vx *= -1;
	if (ball[i].y - ball[i].r < 0 || ball[i].y + ball[i].r>800)
		  ball[i].vy *= -1;
}
void hz(int i,int *n)
{
	cleardevice();
	putimage(0, 0, &opp);
	putimage(player.x, player.y, &player.tux1);
	ball[i].x += ball[i].vx;
	ball[i].y += ball[i].vy;
	if (*n == 4)
	{
		if (ball[i].vx)
			ball[i].vx > 0 ? ball[i].vx-- : ball[i].vx++;
		if (ball[i].vy)
			ball[i].vy > 0 ? ball[i].vy-- : ball[i].vy++;
		*n = 0;
	}
	setfillcolor(WHITE);
	fillcircle(ball[i].x, ball[i].y, ball[i].r);
	settextstyle(40, 40, "");
	settextcolor(RED);
	outtextxy(1300, 20, num[player.hert]);

}