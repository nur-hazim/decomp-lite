static const char *func0(char *buf, const char *s, int size)
{
	while (--size > 0 && *s && *s!= '\n' && *s!= '\r')
		*buf++ = *s++;
	*buf = 0;
	if (*s == '\r')
		s++;
	if (*s == '\n')
		s++;
	return s;
}
