int
func0(char *dst, const char *src, int size)
{
	int			len = 0;

	if (size > 0 && dst!= NULL && src!= NULL)
	{
		while (*src!= '\0' && size > 1)
		{
			*dst++ = *src++;
			len++;
			size--;
		}
		*dst = '\0';
	}
	else if (dst!= NULL)
		*dst = '\0';

	return len;
}
