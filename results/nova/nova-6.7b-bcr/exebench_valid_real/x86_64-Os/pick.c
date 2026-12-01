static void func0(int *x, int *y)
{
	*y += 1;
	if (*y > 767) {
		*y = 0;
		++*x;
		if (*x > 179)
			*x = 0;
	}
}
