void
vnc_cursor_move(int *x, int *y, int x1, int y1, int x2, int y2)
{
	int dx, dy, d;

	dx = x1 - *x;
	dy = y1 - *y;
	if (dx < 0)
		dx = -dx;
	if (dy < 0)
		dy = -dy;
	d = dx;
	if (dy > d)
		d = dy;
	d++;

	if (x1 > x2)
		dx = x1 - x2;
	else
		dx = x2 - x1;
	if (y1 > y2)
		dy = y1 - y2;
	else
		dy = y2 - y1;

	if (dx == 0 && dy == 0)
		return;

	if (dx > dy) {
		dy = (d * dy + (dx - 1) / 2) / dx;
		if (x1 > x2)
			*x = x1 - dy;
		else
			*x = x1 + dy;
		if (y1 > y2)
			*y = y1 - d;
		else
			*y = y1 + d;
	} else {
		dx = (d * dx + (dy - 1) / 2) / dy;
		if (x1 > x2)
			*x = x1 - dx;
		else
			*x = x1 + dx;
		if (y1 > y2)
			*y = y1 - d;
		else
			*y = y1 + d;
	}
}
