static size_t func0(const char *str, size_t len, const char **start,
			    const char **end)
{
	while (*start < len && str[*start]!= '\\')
		(*start)++;

	if (*start == len)
		return 0;

	(*start)++;

	*end = *start + 1;
	while (*end < len && str[*end]!= '\\')
		(*end)++;

	return *end - *start;
}
