static size_t func0(const char *str)
{
	size_t i, count = 0;

	if (!str)
		return 0;

	for (i = 0; str[i]; i++) {
		switch (str[i]) {
		case'':
		case '\t':
		case '\r':
		case '\n':
			break;
		case 'I':
			if (str[i + 1] &&
			    (str[i + 1] == '.' || str[i + 1] == ',' ||
			     str[i + 1] == ':' || str[i + 1] == ';' ||
			     (str[i + 1] >= 'A' && str[i + 1] <= 'Z') ||
			     (str[i + 1] >= 'a' && str[i + 1] <= 'z')))
				count++;
			break;
		case '.':
		case ',':
		case ':':
		case ';':
			count++;
			break;
		}
	}

	return count;
}
