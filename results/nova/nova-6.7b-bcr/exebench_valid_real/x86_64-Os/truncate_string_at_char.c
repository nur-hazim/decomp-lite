char *func0(char *s, char c)
{
	char *p = s;

	while (*p) {
		if (*p == c)
			*p = '\0';
		p++;
	}
	return s;
}
