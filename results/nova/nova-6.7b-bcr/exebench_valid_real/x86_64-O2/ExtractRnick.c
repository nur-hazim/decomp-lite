static int func0(char *dst, const char *src)
{
	int i = 0;

	if (src[0] == ':' && src[1]!= '(') {
		dst[0] = '\0';
		return dst[0] >= '0';
	}

	while (src[i] && src[i]!= '(') {
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return dst[0] >= '0';
}
