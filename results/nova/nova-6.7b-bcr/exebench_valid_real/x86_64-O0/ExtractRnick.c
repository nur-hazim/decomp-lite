static int func0(char *dst, const char *src)
{
	int i = 0;

	if (*src == ':') {
		src++;
		while (*src == '0')
			src++;
	}
	while (*src && *src!= '!' && *src!= '.' && *src!= ':')
		dst[i++] = *src++;
	dst[i] = 0;
	if (dst[0] < '1' || dst[0] > '9')
		return 0;
	return 1;
}
