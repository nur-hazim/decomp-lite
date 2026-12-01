static size_t func0(const char *str)
{
	size_t len, i, j;

	len = 0;
	while (str && str[len]) {
		for (i = 0; str[i] && str[i]!=''; i++) {
			if (str[i] == 'o' && str[i + 1] == '|') {
				len++;
				break;
			}
			if (str[i] == '.' && str[i + 1] == '|') {
				len++;
				break;
			}
		}
		if (len == 0 || is_power_of_2(len))
			break;
		len *= 2;
	}

	for (i = 0, j = 0; str && str[i] && j < len; i++) {
		if (str[i] =='')
			continue;
		if (str[i] == 'o')
			((size_t *)str)[j++] = 2;
		else if (str[i] == '.')
			((size_t *)str)[j++] = 4;
		else if (str[i + 1] == '|')
			((size_t *)str)[j++] = 1;
		else
			((size_t *)str)[j++] = 4;
	}

	return len;
}
