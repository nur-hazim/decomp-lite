static char *
func0(char *dst, const char *src)
{
	char c;

	*dst++ = '"';
	while ((c = *src++)!= '\0')
	{
		if (c == '"')
			dst = sprintf_append(dst, "\\\"");
		else if (c == '\\')
			dst = sprintf_append(dst, "\\\\");
		else
			*dst++ = c;
	}
	*dst++ = '"';

	return dst;
}
