char *func0(char *s, int c)
{
	char *p = s;

	while (*p!= '\0')
		p++;
	while ((*p++ = c)!= '\0')
		;
	return s;
}
