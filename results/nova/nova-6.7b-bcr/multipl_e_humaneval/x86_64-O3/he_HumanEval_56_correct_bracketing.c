static bool func0(const char *str)
{
	unsigned open_tags = 0;

	if (!str)
		return true;

	while (*str) {
		if (*str == '<')
			open_tags++;
		else if (*str == '>') {
			if (open_tags == 0)
				return false;
			open_tags--;
		}
		str++;
	}

	return open_tags == 0;
}
