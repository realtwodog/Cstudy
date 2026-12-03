class player
{
public:
	int hert = 3;
	int x0 = 400;
	int y0 = 500;
	int v = 3;
	int d = 3;
	int l = 30;
	int cz();
	bool plpzfk(int x,int y,int r,int vy);
};
int player::cz()
{
	int i = 0, x, y, d1, l1;
	x = x0, y = y0, d1 = d, l1 = l;
	if (GetAsyncKeyState(VK_LEFT))
	{
		x0 -= v;
		i = -1;
	}
	else if (GetAsyncKeyState(VK_RIGHT))
	{
		x0 += v;
		i = 1;
	}
	if (x0 - l < 0)
		x0 = l + 2;
	else if (x0 + l > 800)
		x0 = 800 - l - 2;
	setfillcolor(YELLOW);
	clearrectangle(x - l1, y - d1, x + l1, y + d1);
	fillrectangle(x0 - l, y0 - d, x0 + l, y0 + d);
	return i;

}
bool player::plpzfk(int x,int y,int r,int vy)
{
	return (x > (x0 - l) && x < (x0 + l) && (y+r+vy) >(y0 - d)&&(y+r<y0));

}