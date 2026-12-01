static size_t func0(const char *str)
{
	size_t len, i, count;

	if (!str)
		return 0;

	len = count = 0;
	for (i = 0; str[i]; i++) {
		if (str[i] =='' || str[i] == '\t' || str[i] == '\n' ||
		    str[i] == '\r')
			continue;

		if (str[i] == 'I') {
			char c = str[i + 1];

			if (c && (c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z'))
				count++;
		}

		if (str[i] == '.' || str[i] == '?' || str[i] == '!')
			break;
	}

	return count;
}
