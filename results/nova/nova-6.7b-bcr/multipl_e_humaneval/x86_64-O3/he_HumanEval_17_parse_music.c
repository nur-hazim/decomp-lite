static size_t func0(const char *str)
{
	size_t i, j, k, len = 0;

	if (!str)
		return 0;

	for (i = 0; str[i]; i++) {
		if (str[i] =='')
			continue;
		if (str[i] == 'o') {
			len++;
			continue;
		}
		if (str[i] == '.') {
			len++;
			i++;
			continue;
		}
		break;
	}

	if (len == 0)
		return 0;

	size_t *sizes = malloc(len * sizeof(size_t));

	for (i = 0, j = 0, k = 0; str[i]; i++) {
		if (str[i] =='')
			continue;
		if (str[i] == 'o') {
			sizes[j++] = k;
			k = 0;
			continue;
		}
		if (str[i] == '.') {
			sizes[j++] = k;
			k = 0;
			i++;
			continue;
		}
		k++;
	}

	return len;
}
