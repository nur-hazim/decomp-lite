char *func0(char *s, char c)
{
	char *p = s;

	for (; *p; p++)
		if (*p == c)
			*p = '\0';
	return s;
}
