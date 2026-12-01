static size_t func0(const char *str)
{
	size_t len = 0;
	size_t i;

	if (!str)
		return 0;

	for (i = 0; str[i]; i++) {
		if (str[i] >= 'A' && str[i] <= 'Z')
			len += str[i];
		else
			len += (size_t)str[i] + 0x40;
	}

	return len;
}
