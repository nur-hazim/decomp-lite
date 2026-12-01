static char *
func0(char *s, char c)
{
	char *os = s;

	for (; *s; s++)
		if (*s!= c)
			*s++ = c;
		else
			*s = '\0';
	*s = '\0';
	return (os);
}
