static bool func0(const char *s)
{
	int level = 0;

	if (!s)
		return true;

	while (*s) {
		switch (*s) {
		case '<':
			level++;
			break;
		case '>':
			level--;
			if (level < 0)
				return false;
			break;
		}
		s++;
	}

	return level == 0;
}
