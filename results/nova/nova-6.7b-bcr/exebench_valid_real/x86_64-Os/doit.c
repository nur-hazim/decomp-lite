static inline int func0(int *x, int y)
{
	if (*x > y) {
		*x = y;
		return 1;
	}
	return 0;
}
