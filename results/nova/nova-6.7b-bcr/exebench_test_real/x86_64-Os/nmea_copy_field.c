static char *
func0(char *dst, const char *src, int len)
{
	char	   *ptr = dst;

	if (ptr == NULL || src == NULL)
		return NULL;

	while (ptr - dst < len)
	{
		if (*src == '\0')
			break;
		if (*src == '*' || *src == '?')
			break;
		*ptr++ = *src++;
	}
	*ptr = '\0';
	return dst;
}
