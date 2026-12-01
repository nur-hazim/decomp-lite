size_t func0(const char *str, const char *charset)
{
	size_t count;
	size_t i;

	if (!str ||!charset)
		return 0;

	count = 0;
	for (i = 0; str[i]; i++)
		if (!s_chr(charset, str[i]))
			count++;

	return count;
}
