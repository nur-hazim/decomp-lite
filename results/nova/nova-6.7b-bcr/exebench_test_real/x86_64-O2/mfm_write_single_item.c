static char *
func0(char *dst, const char *src)
{
	char c;

	*dst++ = '"';
	while ((c = *src++)!= '\0') {
		if (c == '"')
			*dst++ = c;
		else if (c == '\\')
			*dst++ = c;
		*dst++ = c;
	}
	*dst++ = '"';
	*dst++ = '\n';

	return (dst);
}
