size_t
json_unescape(const char *str, size_t len, size_t *pos, size_t *pos2)
{
	size_t i;

	for (i = *pos; i < len; i++) {
		if (str[i] == '\\') {
			if (i == len)
				return 0;
			i++;
			break;
		}
	}

	*pos2 = i + 1;

	for (; i < len; i++) {
		if (str[i] == '\\')
			return i - *pos;
	}

	return 0;
}
