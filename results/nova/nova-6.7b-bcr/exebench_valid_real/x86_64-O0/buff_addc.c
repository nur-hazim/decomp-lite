static char *func0(char *dst, const char *src, int ch)
{
	int len = src - dst;

	if (len <= 0)
		return dst;

	if (len == 1) {
		*dst = '\0';
		return dst + 1;
	}

	*dst = ch;
	*(dst + 1) = '\0';
	return dst + 1;
}
