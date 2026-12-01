size_t func0(const char *str)
{
	size_t len = 0;

	if (!str)
		return 0;

	while (*str) {
		if (*str >= 'A' && *str <= 'Z')
			len++;
		str++;
	}

	return len;
}
