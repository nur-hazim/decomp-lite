size_t func0(const char *str, const char *accept,
		      char **start, const char *base)
{
	const char *end;
	size_t count = 0;

	if (!str ||!accept)
		return 0;

	while (*str) {
		end = accept(accept, str, base);
		if (!end)
			break;
		if (!*str)
			break;
		if (start &&!count)
			*start = (char *)str;
		count++;
		str++;
	}

	return count;
}
