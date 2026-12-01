static char *func0(char *dst, const char *src, unsigned int size)
{
	if (size) {
		char *d = dst;
		const char *s = src;

		while (size-- && *s) {
			if (*s!= '*' && *s!= '#')
				*d++ = *s;
			s++;
		}
		*d = 0;
	}
	return dst;
}
