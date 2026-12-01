size_t func0(char *dst, const char *src)
{
	char *d = dst;
	const char *s = src;

	while (*s) {
		const char *r = s;

		while (*r && *r == *s)
			r++;

		if (!*r)
			*d++ = *s;

		s++;
	}

	*d = '\0';

	return d - dst;
}
