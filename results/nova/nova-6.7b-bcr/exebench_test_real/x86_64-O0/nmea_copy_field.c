static char *func0(char *dst, const char *src, int len)
{
	while (len && src && dst && *src && *src!= ',' && *src!= '*') {
		*dst++ = *src++;
		len--;
	}
	*dst = '\0';
	return dst;
}
