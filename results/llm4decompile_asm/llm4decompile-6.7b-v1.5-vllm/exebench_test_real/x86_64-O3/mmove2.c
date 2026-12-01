void
vnc_resize_window(int *x, int *y, int x1, int y1, int x2, int y2)
{
	int x_size, y_size, x_diff, y_diff;

	x_size = *x > x1 ? *x - x1 : x1 - *x;
	y_size = *y > y1 ? *y - y1 : y1 - *y;
	if (x_size < y_size)
		x_size = y_size;
	x_size++;

	if (x1 > x2)
		x_diff = x1 - x2;
	else
		x_diff = x2 - x1;
	if (y1 > y2)
		y_diff = y1 - y2;
	else
		y_diff = y2 - y1;

	if (x_diff == 0 && y_diff == 0)
		return;

	if (x1 > x2) {
		if (y_diff < x_diff)
			*y = y1 - (x_diff * y_size + (x_diff - 1) / 2) / x_diff;
		else
			*x = x1 - (y_diff * x_size + (y_diff - 1) / 2) / y_diff;
	} else {
		if (y_diff < x_diff)
			*x = x1 + (y_diff * x_size + (y_diff - 1) / 2) / y_diff;
		else
			*y = y1 + (x_diff * y_size + (x_diff - 1) / 2) / x_diff;
	}

	if (*x > x1)
		*x -= x_size;
	else
		*x += x_size;
	if (*y > y1)
		*y -= y_size;
	else
		*y += y_size;
}
