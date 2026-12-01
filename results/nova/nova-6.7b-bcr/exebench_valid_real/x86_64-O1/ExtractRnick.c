static int func0(char *dst, const char *src)
{
	int i = 0;

	if (*src == ':')
		src++;
	while (*src && *src!= '!' && *src!= ';')
		dst[i++] = *src++;
	dst[i] = 0;
	if (dst[0] >= '0' && dst[0] <= '9')
		return 1;
	return 0;
}
