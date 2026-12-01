int
remove_chars(char *str, const char *bad)
{
	char *s1, *s2;
	char c, b;

	s1 = s2 = str;
	while ((c = *s1++)) {
		for (s2 = (char *)bad; (b = *s2++); )
			if (c == b)
				break;
		if (!b)
			*str++ = c;
	}
	*str = '\0';
	return (str - s1);
}
