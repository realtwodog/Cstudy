struct wj
{
	char hert = 5;
	int speed = 10;
	int dx = 60;
	int dy = 60;
	int dx1 = 60;
	int dy1 = 60;
	int x = 300;
	int y = 300;
	int x1 = 300;
	int y1 = 300;
	IMAGE tux1;

}player;

void cshplayer()
{
	loadimage(&player.tux1, "1/player.png", player.dx, player.dy);
}

void hzplayer()
{
	switch (player.speed)
	{
	case 5:setfillcolor(GREEN); break;
	case 10:setfillcolor(YELLOW); break;
	case 20:setfillcolor(RED); break;
	default:break;
	}
	player.x1 = player.x;
	player.y1 = player.y;
	player.dx1 = player.dx;
	player.dy1 = player.dy;
}
int killpd(int x, int y,int r)
{
	if (x <= player.x+player.dx + r +5&& x >= player.x - r -5&& y <= player.y +player.dy+ r+5 && y >= player.y - r-5)
	{
		player.hert ? player.hert-- : player.hert++;
		return 1;
	}
	return 0;
}

