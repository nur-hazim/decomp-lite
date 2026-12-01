static inline char *func0(char *dst, const char *src)
{
	if (src) {
		while (*src)
			*dst++ = *src++;
	}
	*dst = '\0';
	return dst;
}
