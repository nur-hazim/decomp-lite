static void func0(const char *str, int *width, int *height)
{
	int w = 0, h = 1, c;

	while ((c = *str++)!= '\0') {
		if (c == '\n') {
			h++;
			w = 0;
		} else {
			w++;
		}
	}

	*width = w * 8;
	*height = h * 8;
}
