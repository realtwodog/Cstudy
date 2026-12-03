class ball
{
public:
	int r = 10;
	int x = 400;
	int y = 480;
	int vx = 0;
	int vy = -3;
	void yd(int v,int f,bool pz1);
	void pz(int x,int y,int d);
};
void ball::pz(int xd,int yd,int d)
{
	if ((x + vx + r) > (xd - d / 2) || (x + vx - r )< (xd + d / 2))
		vx = -vx;
	if ((y + vy+r) > (yd - d / 2 )|| (y + vy-r )< (yd + d / 2))
	{
		vy = -vy;
		printf("sdeddfdfdfdfefwww");
	}
}
void ball::yd(int v,int f,bool pz1)
{
	int x1, y1;
	x1 = x;
	y1 = y;
	if (x+r+vx > 800)
		vx = -vx;
	else if (x+vx-r< 0)
		vx = -vx;
	else if (y+vy-r < 0)
		vy = -vy;
	if (pz1)
	{
		vx = f * v + vx;
		vy = -vy;
	}
	setfillcolor(BLUE);
	x = vx + x;
	y = y + vy;
	clearcircle(x1, y1, r + 1);
	fillcircle(x, y, r);
}