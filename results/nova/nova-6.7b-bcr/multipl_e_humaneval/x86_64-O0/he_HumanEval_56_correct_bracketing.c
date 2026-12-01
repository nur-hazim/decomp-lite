static bool func0(const char *str)
{
	int paren_depth;

	if (!str)
		return true;

	paren_depth = 0;
	for (; *str; str++) {
		if (*str == '<')
			paren_depth++;
		else if (*str == '>')
			paren_depth--;
		if (paren_depth < 0)
			return false;
	}

	return!paren_depth;
}
