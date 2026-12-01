static char *
func0(char *dst, const char *src)
{
	char c;

	*dst++ = '"';
	while ((c = *src++)!= '\0')
	{
		if (c == '"')
		{
			*dst++ = '\\';
			*dst++ = '"';
		}
		else if (c == '\\')
		{
			*dst++ = '\\';
			*dst++ = '\\';
		}
		else
			*dst++ = c;
	}
	*dst++ = '"';
	*dst++ ='';

	return dst;
}
