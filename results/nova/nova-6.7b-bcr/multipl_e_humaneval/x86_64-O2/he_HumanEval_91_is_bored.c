static size_t func0(const char *str)
{
	size_t len = 0;
	size_t i = 0;

	if (!str)
		return 0;

	while (str[i]) {
		if (str[i] =='' || str[i] == '\t' || str[i] == '\n' ||
		    str[i] == '\r') {
			i++;
			continue;
		}
		if (str[i] == 'I' &&
		    (str[i + 1] == '.' || str[i + 1] == ',' ||
		     str[i + 1] == ':' || str[i + 1] == ';' ||
		     str[i + 1] == '!' || str[i + 1] == '?' ||
		     str[i + 1] == ')' || str[i + 1] == '\0')) {
			i++;
			continue;
		}
		len++;
		i++;
	}

	return len;
}
