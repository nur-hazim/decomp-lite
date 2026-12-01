static void func0(const char *str, int *width, int *height)
{
	int w = 0, h = 0;

	while (*str) {
		if (*str == '\n') {
			h++;
			w = 0;
		} else {
			w++;
		}
		str++;
	}

	*width = w * 8;
	*height = h * 8;
}
